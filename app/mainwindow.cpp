#include "mainwindow.h"
#include "ui_trip_planner.h"
#include "choose_date.h"
#include "city.h"
#include "event.h"
#include <scroll_widget.h>

#include <QTabWidget>
#include <QDate>

#include <QStandardPaths>
#include <QDir>

#include <QTimer>
// #include <fstream>
// #include <iostream>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    time["date"] = QVariantMap();
    active_page = nullptr;
    ui->setupUi(this);

    connect(ui->tabWidget, &QTabWidget::currentChanged, this, [this](int index)
            {
                act_city = ui->tabWidget->tabText(index);
                active_page = pages[act_city];

            });

    //обработка удаления вкладок
    {
    connect(ui->tabWidget, &QTabWidget::tabCloseRequested, this,
            [this](int index) {
                QWidget *page = ui->tabWidget->widget(index);

                QVariantMap map_trip = trip["city"].toMap();
                map_trip.remove(ui->tabWidget->tabText(index));
                trip["city"] = map_trip;
                pages.remove(ui->tabWidget->tabText(index));
                cityList.remove(ui->tabWidget->tabText(index));
                //удаляем вкладку из tabWidget, но указатель остается
                ui->tabWidget->removeTab(index);
                //удаляем указатель на стриницу
                if (page) page->deleteLater();


                updateCloseButtons();
            });

    connect(ui->tabWidget, &QTabWidget::currentChanged, this,
            [this](){updateCloseButtons(); });
    }

    CityRepository city_rep;
    city_rep.loadFromYandexFile();
    y_cities = city_rep.yandex();
    // city_rep.loadFromGlobalFile();
    // g_cities = city_rep.global();

}
void MainWindow::updateCloseButtons() {
    ui->tabWidget->setTabsClosable(ui->tabWidget->count() > 1);
}


MainWindow::~MainWindow()
{
    delete ui;
}

#include <QVariantMap>
#include <QVariantList>
#include <QString>

// Функция ищет событие по ID во всей структуре и возвращает его копию.
// Если не нашла — возвращает пустой QVariantMap (isEmpty() == true).
QVariantMap findEventById(const QVariantMap& trip, const QString& id)
{
    // 1. Достаем словарь всех городов (ключ "city")
    const QVariantMap citiesMap = trip["city"].toMap();

    // 2. Перебираем каждый город
    for (auto cityIt = citiesMap.begin(); cityIt != citiesMap.end(); ++cityIt)
    {
        const QVariantMap cityMap = cityIt.value().toMap();

        // 3. В каждом городе смотрим два списка: activities и habitations
        const QStringList types = {"activities", "habitations"};

        for (const QString& type : types)
        {
            const QVariantList eventList = cityMap[type].toList();

            // 4. Перебираем все события в списке
            for (const QVariant& eventVariant : eventList)
            {
                const QVariantMap eventMap = eventVariant.toMap();

                // 5. Сравниваем ID
                if (eventMap["id"].toString() == id)
                {
                    return eventMap; // Нашли! Возвращаем данные
                }
            }
        }
    }

    // Если прошли все циклы и ничего не нашли — возвращаем пустой словарь
    return QVariantMap{};
}

std::vector<QDate> tripDate;
bool configSet = false;

void MainWindow::set_config()
{
    TripInfo ch_date(time, ui->verticalLayout_2, tripDate, this);
    ch_date.exec();
    configSet = ch_date.inputConfig();
    qDebug() << configSet;
}

void MainWindow::add_city()
{
    if (!configSet)
    {
        QMessageBox::warning(this, "Ошибка", "Заполни основную информацию о поездке");
        return;
    }
    City en_city(trip, cityList, ui->tabWidget, pages, y_cities, g_cities, this);
    en_city.exec();
    auto a = en_city.getInnerlayOut();
    if (a) active_page = a;
}

//срабатывает после нажатия кнопки "Редактировать".
//Открывается форма с заполнеными полями
void MainWindow::onEditEvent(const QString& id)
{
    QVariantMap data = findEventById(trip, id);
    if (data.isEmpty()) return;

    Event ev(active_page, trip, act_city, tripDate, this);
    ev.loadEvent(data);
    connect(&ev, &Event::saved, this, &MainWindow::onEventSaved);
    ev.exec();
}

//Принимает все изменения в событиях (добавление/редактирование).
//Определяет, добавить или редактировать виджет события
void MainWindow::onEventSaved(const QVariantMap& obj)
{
    const QString id = obj["id"].toString();
    if (m_widgetsById.contains(id)) {
        // Редактирование: виджет уже есть — обновляем его
        m_widgetsById[id]->setEventData(obj);
    } else {
        // Создание: делаем новый виджет
        auto* w = new ScrollWgt(obj, this);
        m_widgetsById[id] = w;
        connect(w, &ScrollWgt::editRequested, this, &MainWindow::onEditEvent);
        active_page->insertWidget(0, w);
    }

}

void MainWindow::add_event()
{
    if (active_page == nullptr) {
        QMessageBox::warning(this, "Ошибка", "Добавь город");
        return;
    }
    //active_page -  указатель на на активную вкладку в tabWidget
    //trip - словарь со всеми данными о поздке
    //act_city - имя активного города
    //tripDate - вектор с датами поездки
    Event ev(active_page, trip, act_city, tripDate, this);
    connect(&ev, &Event::saved, this, &MainWindow::onEventSaved);
    ev.exec();
}


#include <QJsonDocument>
#include <QFile>
#include <QStandardPaths>
#include <QFileInfo>
#include <QDir>

// Функция подбора свободного имени в папке dir
QString uniqueFilePath(const QString &dir, const QString &baseName, const QString &extension)
{
    QString candidate = dir + "/" + baseName + "." + extension;
    if (!QFileInfo::exists(candidate)) {
        return candidate;
    }

    int counter = 1;
    while (true) {
        candidate = QString("%1/%2 (%3).%4").arg(dir).arg(baseName).arg(counter).arg(extension);
        if (!QFileInfo::exists(candidate)) {
            return candidate;
        }
        ++counter;
    }
}

void MainWindow::start()
{

        if (trip.empty()) {
            QMessageBox::warning(this, "Ошибка", "Добавь город");
            return;
        }
        else {
            QMessageBox::warning(this, "Ошибка", "Задай основные города и даты поездки");
            return;
        }

    QVariantMap merged_map = trip;

    for (auto it = time.constBegin(); it != time.constEnd(); ++it) {
        merged_map.insert(it.key(), it.value());
    }
    QJsonObject obj = QJsonObject::fromVariantMap(merged_map);
    QJsonDocument doc(obj);

    // Получаем путь к папке "Загрузки"
    QString downloadDir = QStandardPaths::writableLocation(QStandardPaths::DownloadLocation);
    // На всякий случай убеждаемся, что папка существует
    QDir().mkpath(downloadDir);
    QString fullPath = uniqueFilePath(downloadDir, "trip", "json");

    QFile file(fullPath);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        qWarning() << "Не открыть файл:" << file.errorString();
        return;
    }

    file.write(doc.toJson(QJsonDocument::Indented));
    file.close();

    //всплывающее окно
    {
    QMessageBox *msg = new QMessageBox(this);
    msg->setWindowTitle(tr("Сохранено"));
    msg->setText(tr("Файл сохранён в папке «Загрузки»"));
    msg->setIcon(QMessageBox::Information);
    msg->setStandardButtons(QMessageBox::Ok);
    msg->setAttribute(Qt::WA_DeleteOnClose); // удалит объект после закрытия

    // Автоматически закрыть через 2 секунды
    QTimer::singleShot(1000, msg, &QMessageBox::accept);

    msg->show();}




}