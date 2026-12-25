#include "city.h"
#include <QScrollArea>
#include <QDebug>
#include <QFile>
#include <QJsonDocument>
#include <QJsonObject>
#include <QLineEdit>
#include <QCompleter>
#include <QStandardItemModel>
#include <QAbstractItemView>

City::City(QVariantMap &cities, QSet<QString> &cityList, QTabWidget *tabs,  QHash<QString,  QVBoxLayout*> &pages, QVector<Yandex_struct>& y_cities, QVector<Global_struct>& g_cities, QWidget *parent)
    : QDialog(parent)
    , citiesSet(cityList)
    , cp_cities(cities)
    , cp_tabs(tabs)
    , cp_pages(pages)
    , citiesListYandex(y_cities)
    , citiesListGlobal(g_cities)
    , ui(new Ui::Dialog1)
{
    ui->setupUi(this);
    a = nullptr;
    lineEdit = ui->lineEdit;
    setupCityAutocomplete(lineEdit);
}

City::~City()
{
    delete ui;
}
QString cityPart(const QString &full)
{
    const int i = full.indexOf(" - ");
    return (i < 0 ? full : full.left(i)).trimmed();
}

bool City::isValidCity(const QString &name)
{
    const QString trimmed = name.trimmed();
    if (trimmed.isEmpty())
        return false;

    QAbstractItemModel *model = ui->lineEdit->completer()->model();
    for (int r = 0; r < model->rowCount(); ++r) {
        const QString full = model->index(r, 0).data(Qt::EditRole).toString();
        if (cityPart(full).compare(trimmed, Qt::CaseInsensitive) == 0) //регистр игнорируется
            return true;
    }
    return false;
}

void City::accept()
{


    QString text = lineEdit->text();

    if (!isValidCity(text)) {
        return;
    }
    else {
        if (!citiesSet.contains(text))
        {
            int len_set = citiesSet.size();
            citiesSet.insert(text);
            if (len_set != citiesSet.size()) {
                QWidget *newPage = new QWidget();
                QVBoxLayout *pageLayout = new QVBoxLayout(newPage);
                pageLayout->setContentsMargins(0, 0, 0, 0);
                QScrollArea *scrollarea = new QScrollArea();
                scrollarea->setWidgetResizable(true);
                pageLayout->addWidget(scrollarea);
                QWidget *scrollContent = new QWidget();
                QVBoxLayout *contentLayout = new QVBoxLayout(scrollContent);
                contentLayout->addStretch();
                scrollarea->setWidget(scrollContent);
                cp_tabs->addTab(newPage, text);
                cp_tabs->setTabsClosable(cp_tabs->count() > 1);
                cp_tabs->setCurrentWidget(newPage);
                a = contentLayout;
                cp_pages[text] = contentLayout;
            }
            //вариант данила
            // QVariantMap newCity;
            // QVariantMap act_hab;
            // act_hab["activities"] = QVariantList();
            // act_hab["habitations"] = QVariantList();
            // newCity[text] = act_hab;
            // QVariantList list = cp_cities["city"].toList();  // достаем список
            // list.append(newCity);
            // // меняем копию
            // cp_cities["city"] = list;

            QVariantMap act_hab;
            act_hab["activities"] = QVariantList();
            act_hab["habitations"] = QVariantList();
            QVariantMap list = cp_cities["city"].toMap();
            list[text] = act_hab;
            cp_cities["city"] = list;
        }
    }



    QDialog::accept();
}
//получение ууказателя на активный компановщик для вставки события
QVBoxLayout* City::getInnerlayOut()
{
    if (a == nullptr) return 0;
    return a;
}

void City::setupCityAutocomplete(QLineEdit *edit) {

    static const QStringList kTopCities = {
        "Москва", "Санкт-Петербург", "Новосибирск", "Екатеринбург", "Казань",
        "Нижний Новгород", "Челябинск", "Красноярск", "Самара", "Уфа",
        "Ростов-на-Дону", "Краснодар", "Омск", "Воронеж", "Пермь",
        "Волгоград", "Саратов", "Тюмень", "Тольятти", "Ижевск",
        "Барнаул", "Ульяновск", "Иркутск", "Хабаровск", "Владивосток",
        "Ярославль", "Махачкала", "Томск", "Оренбург", "Кемерово",
        "Новокузнецк", "Рязань", "Астрахань", "Набережные Челны", "Пенза",
        "Липецк", "Киров", "Чебоксары", "Брянск", "Калининград",
        "Курск", "Тула", "Ставрополь", "Сочи", "Белгород",
        "Владимир", "Архангельск", "Симферополь", "Севастополь", "Грозный"
    };
    QHash<QString, int> rank;
    for (int i = 0; i < kTopCities.size(); ++i)
        rank.insert(kTopCities[i], i);

    QVector<int> order(citiesListYandex.size());
    std::iota(order.begin(), order.end(), 0);

    std::sort(order.begin(), order.end(), [&](int a, int b) {
        const QString &ta = citiesListYandex[a].title;
        const QString &tb = citiesListYandex[b].title;

        const bool ha = rank.contains(ta);
        const bool hb = rank.contains(tb);

        if (ha != hb)
            return ha;

        if (ha && hb)
            return rank[ta] < rank[tb];

        return QString::localeAwareCompare(ta, tb) < 0; // по алфавиту
    });
    // 2. Строим модель строк для выпадающего списка
    auto *model = new QStandardItemModel(edit);

    for (int i : order) {
        //const QJsonObject obj = m_cities[i].toObject();
        auto obj = citiesListYandex[i];

        // const QString title  = obj.value("title").toString();
        // const QString region = obj.value("region").toString();
        QString title = obj.title;
        QString region = obj.region;

        // Что видит пользователь в списке:
        // "Москва — Москва и Московская область"
        QString display = title;
        if (!region.isEmpty() && region != title) {
            display += QStringLiteral(" - ") + region;
        }

        auto *item = new QStandardItem(display);
        item->setData(i, Qt::UserRole); // прячем индекс в массиве m_cities
        item->setData(title, Qt::UserRole + 1);
        model->appendRow(item);
    }

    // 3. Настраиваем автодополнение
    auto *completer = new QCompleter(model, edit);
    completer->setCompletionRole(Qt::UserRole + 1);
    completer->setCompletionMode(QCompleter::PopupCompletion); // всплывающий список снизу
    completer->setCaseSensitivity(Qt::CaseInsensitive);        // без учёта регистра
    //completer->setFilterMode(Qt::MatchContains);               // искать по любой части названия
    completer->setFilterMode(Qt::MatchStartsWith);
    completer->setMaxVisibleItems(5);

    edit->setCompleter(completer);
    edit->setClearButtonEnabled(true);

    // Чтобы список был не уже самого поля ввода
    completer->popup()->setMinimumWidth(edit->width());

    // 4. Ловим выбор строки (мышью или Enter/стрелками)
    connect(completer, QOverload<const QModelIndex&>::of(&QCompleter::activated),
            this, [this, edit](const QModelIndex &index) {
                const int cityIndex = index.data(Qt::UserRole).toInt();
                if (cityIndex < 0 || cityIndex >= citiesListYandex.size())
                    return;

                //const QJsonObject city = cities[cityIndex].toObject();
                auto city = citiesListYandex[cityIndex];

                // const QString title      = city.value("title").toString();
                // const QString yandexCode = city.value("yandex_code").toString();
                // const double lat         = city.value("lat").toDouble();
                // const double lon         = city.value("lon").toDouble();
                QString title = city.title;
                QString yandexCode = city.yandexCode;
                double lat = city.lat;
                double lon = city.lon;
                // В поле оставляем аккуратное название без региона
                edit->setText(title);

                // Здесь уже можно использовать выбранный город в логике приложения
                qDebug() << "Выбран город:" << title
                         << "| код:" << yandexCode
                         << "| координаты:" << lat << lon;
            });
}


