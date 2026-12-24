#include "event.h"
#include <QWebEngineView>
#include <QWebChannel>
#include <QPushButton>
#include <QWidget>
#include <QString>

Event::Event(QVBoxLayout* activePage, QVariantMap &trip, QString &act_city, std::vector<QDate>& tripDate, QWidget *parent)
    : QDialog(parent)
    , actPage(activePage)
    , cp_trip(trip)
    , cp_actCity(act_city)
    , cp_tripDate(tripDate)
    , ui(new Ui::Event_form)
{
    ui->setupUi(this);
    ui->end_time->setVisible(false);
    ui->end_date->setVisible(false);
    ui->line->setVisible(false);
    ui->line_2->setVisible(false);
    ui->name_error->setVisible(false);
    ui->coordinates_error->setVisible(false);
    ui->time_error->setVisible(false);
    ui->startDate_error->setVisible(false);
    ui->endDate_error->setVisible(false);
    ui->duration_error->setVisible(false);
    ui->start_date->setDate(tripDate[0]);
    ui->end_date->setDate(tripDate[1]);

    //Яндекс карты
    {
    //webMap = new QWebEngineView(this);
    ui->webMap->setUrl(QUrl("qrc:/html/map.html"));
    // webMap->resize(380, 420);
    // webMap->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    QWebChannel *channel = new QWebChannel(this);
    QLineEdit *coordInput = ui->coordinates;
    MapBridge *bridge = new MapBridge(coordInput, this);
    channel->registerObject(QStringLiteral("bridge"), bridge);
    ui->webMap->page()->setWebChannel(channel);
    //ui->horizontalLayout->addWidget(webMap);
    }



    QPushButton *okButton = ui->buttonBox->button(QDialogButtonBox::Ok);
    if (okButton) {
        okButton->setAutoDefault(false); //Запрещаем ей становиться главной в будущем
        okButton->setDefault(false); //Снимаем текущий статус главной кнопки
    }

    QPushButton *cancelButton = ui->buttonBox->button(QDialogButtonBox::Cancel);
    if (cancelButton) {
        cancelButton->setAutoDefault(false);
    }

    //запуск функции для изменения отображаемых полей при смене типа события
    QObject::connect(ui->type, QOverload<int>::of(&QComboBox::currentIndexChanged),
            this, &Event::onComboBoxIndexChanged);
}

Event::~Event()
{
    delete ui;
}

bool Event::validateForm()
{
    bool isValid = true;

    // 1. Проверка QLineEdit
    const auto list1 = this->findChildren<QLineEdit*>();
    ui->coordinates_error->setVisible(false);
    for (QLineEdit *w : list1) {
        QString name = w->objectName();
        QString text = w->text().trimmed(); // trimmed убирает лишние пробелы по краям

        w->setStyleSheet("");


        if (text.isEmpty()) {
            w->setStyleSheet("border: 1px solid red;");
            isValid = false;
            qDebug() << w->objectName() << "пустое поле";
            continue;
        }
        static const QRegularExpression re(R"(^[-+]?\d+\.\d+,\s*[-+]?\d+\.\d+$)");
        if (name == "coordinates") {

            if (!re.match(text).hasMatch()) {
                w->setStyleSheet("border: 1px solid red;");
                ui->coordinates_error->setText("Неверный формат координат. Пример: 55.970801, 37.161040");
                ui->coordinates_error->setVisible(true);
                isValid = false;
            }
        }
    }

    int minutesDiff = 0;
    // 2. Проверка QTimeEdit (время)
    const auto list2 = this->findChildren<QTimeEdit*>();
    ui->time_error->setVisible(false);
    for (QTimeEdit *w : list2) {
        w->setStyleSheet("");
        if (EditsOnForm & EventEdits::SecondTimeEdit)
        {
            if (w->objectName() == "end_time")
            {
                if (w->time() <= ui->start_time->time())
                {
                    ui->start_time->setStyleSheet("border: 1px solid red;");
                    w->setStyleSheet("border: 1px solid red;");
                    ui->time_error->setText("Время окончание должно быть позже времени начала");
                    ui->time_error->setVisible(true);
                    isValid = false;
                }
                QTime qstime = ui->start_time->time();
                QTime qftime = w->time();
                minutesDiff = qstime.secsTo(qftime) / 60;
            }
        }
    }

    // 3. Проверка QDateEdit (даты)
    const auto list3 = this->findChildren<QDateEdit*>();
    for (QDateEdit *w : list3) {
        w->setStyleSheet("");
        if (w->objectName() == "start_date") {
            ui->startDate_error->setVisible(false);
            if (w->date() < cp_tripDate[0]) {
                w->setStyleSheet("border: 1px solid red;");
                ui->startDate_error->setText("Дата вне периода поездки");
                ui->startDate_error->setVisible(true);
                isValid = false;
            }
        }
        // else {
        //     ui->endDate_error->setVisible(false);
        //     if (w->date() > cp_tripDate[1]) {
        //         w->setStyleSheet("border: 1px solid red;");
        //         ui->endDate_error->setText("Дата вне периода поездки");
        //             ui->endDate_error->setVisible(true);
        //     }
        // }


        else if (w->objectName() == "end_date") {
            ui->endDate_error->setVisible(false);
            if (w->date() < ui->start_date->date())
            {
                    ui->start_date->setStyleSheet("border: 1px solid red;");
                    w->setStyleSheet("border: 1px solid red;");
                    ui->startDate_error->setText("Дата окончания должна быть позже даты начала");
                    ui->startDate_error->setVisible(true);
                    isValid = false;
                    qDebug() << "дата начала позже даты окончания";
            }
            else if (w->date() > cp_tripDate[1]) {
                w->setStyleSheet("border: 1px solid red;");
                ui->endDate_error->setText("Дата вне периода поездки");
                ui->endDate_error->setVisible(true);
                isValid = false;
            }
        }
    }

    int inputDuration = 0;

    // 4. Проверка QSpinBox (числа)
    const auto list4 = this->findChildren<QSpinBox*>();
    ui->duration_error->setVisible(false);
    for (QSpinBox *w : list4) {
        if(w->objectName() == "duration_h")
        {
            inputDuration += w->value()*60;

        }
        else if(w->objectName() == "duration_min")
        {
            inputDuration += w->value();

        }
    }
    if (inputDuration <= 1)
    {
        ui->duration_error->setText("Длительность должна быть от 1 минуты");
        ui->duration_error->setVisible(true);
        isValid = false;
    }
    else if (inputDuration > minutesDiff)
    {
        ui->duration_error->setText("Выделенного времени не хватит на мероприятие");
        ui->duration_error->setVisible(true);
        isValid = false;
    }
    return isValid;
}


// Функция для ДОБАВЛЕНИЯ нового события в словарь
void appendToCity(QVariantMap& trip, const QString& cityName, const QVariantMap& eventObj)
{
    QVariantMap list_trip = trip["city"].toMap();
    QVariantMap one_city = list_trip[cityName].toMap();

    if (eventObj["type"] == "Habit") {
        QVariantList habits = one_city["habitations"].toList();
        habits.append(eventObj);
        one_city["habitations"] = habits;
    }
    else {
        QVariantList activities = one_city["activities"].toList();
        activities.append(eventObj);
        one_city["activities"] = activities;
    }

    list_trip[cityName] = one_city;
    trip["city"] = list_trip;
}

// Функция для ЗАМЕНЫ существующего события по ID
bool replaceEventById(QVariantMap& trip, const QString& id, const QVariantMap& updatedObj)
{
    QVariantMap list_trip = trip["city"].toMap();

    for (auto it = list_trip.begin(); it != list_trip.end(); ++it) {
        QVariantMap one_city = it.value().toMap();
        QStringList types = {"activities", "habitations"};
        bool found = false;

        for (const QString& type : types) {
            QVariantList list = one_city[type].toList();
            for (int i = 0; i < list.size(); ++i) {
                if (list[i].toMap()["id"].toString() == id) {
                    list[i] = updatedObj;
                    one_city[type] = list;
                    found = true;
                    break;
                }
            }
            if (found) break;
        }

        if (found) {
            list_trip[it.key()] = one_city;
            trip["city"] = list_trip; // Сохраняем обратно
            return true;
        }
    }
    return false;
}

void Event::accept()
{
    if (!validateForm()) {
        QMessageBox::warning(this, "Ошибка", "Пожалуйста, исправьте выделенные красным поля.");
        return;
    }
    obj["id"] = m_isEdit ? m_editId : QUuid::createUuid().toString(QUuid::WithoutBraces);
    for (QLineEdit *w : this->findChildren<QLineEdit*>())
    {
        if (w->objectName() == "coordinates")
        {
            QString adress = w->text();
            QStringList lat_long = adress.split(QRegExp(", "));
            QString latitude = lat_long[0];
            QString longitude = lat_long[1];
            double lat = latitude.toDouble();
            double longi = longitude.toDouble();
            QString jsCode = QString("setMapCenter(%1, %2);").arg(lat).arg(longi);
            webMap->page()->runJavaScript(jsCode);\
            obj["latitude"] = lat;
            obj["longitude"] = longi;

        }
        else obj[w->objectName()] = w->text();
    }
    for (QComboBox *w : this->findChildren<QComboBox*>())
        obj[w->objectName()] = w->currentText();
    for (QTimeEdit *w : this->findChildren<QTimeEdit*>())
        obj[w->objectName()] = w->time().toString("HH:mm");
    for (QDateEdit *w : this->findChildren<QDateEdit*>())
        obj[w->objectName()] = w->date().toString("yyyy.MM.dd");
    for (QSpinBox *w : this->findChildren<QSpinBox*>())
        obj[w->objectName()] = w->value();

    if (m_isEdit)
        replaceEventById(cp_trip, m_editId, obj);
    else
        appendToCity(cp_trip, cp_actCity, obj);

    emit saved(obj);
    QDialog::accept();
}

void Event::loadEvent(const QVariantMap& data)
{
    // 1. Включаем режим редактирования
    m_isEdit = true;

    // 2. Запоминаем ID события, которое редактируем
    m_editId = data["id"].toString();

    // 3. Заполняем поля на экране (UI)
    ui->name->setText(data["name"].toString());
    ui->coordinates->setText(data["latitude"].toString() + ", " + data["longitude"].toString());
    ui->start_time->setTime(data["start_time"].toTime());
    ui->end_time->setTime(data["end_time"].toTime());
    ui->start_date->setDate(data["start_date"].toDate());
    ui->end_date->setDate(data["end_date"].toDate());
}

void Event::onComboBoxIndexChanged(int index)
{


    EditsOnForm = 7 & index;
    ui->end_time->setVisible(EditsOnForm & EventEdits::SecondTimeEdit);
    ui->end_date->setVisible(EditsOnForm & EventEdits::SecondDateEdit);
    ui->start_date->setVisible(!(EditsOnForm & EventEdits::FirstDateEdit));
    ui->line->setVisible(EditsOnForm & EventEdits::SecondTimeEdit);
    ui->line_2->setVisible(EditsOnForm & EventEdits::SecondDateEdit);



}
