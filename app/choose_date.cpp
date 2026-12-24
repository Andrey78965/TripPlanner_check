#include "choose_date.h"
#include "time_label.h"
#include <QDebug>
#include <QSpacerItem>
#include <QMessageBox>
TripInfo::TripInfo(QVariantMap& info, QVBoxLayout *place, std::vector<QDate>& tripDate, QWidget *parent)
    : QDialog(parent)
    , cp_place(place)
    , cp_info(info)
    , cp_tripDate(tripDate)
    , ui(new Ui::Dialog)

{

    ui->setupUi(this);

    dateEdit = ui->dateEdit;
    dateEdit_2 = ui->dateEdit_2;
    cityFrom = ui->lineEdit;
    cityTo = ui->lineEdit_2;




    map_config = cp_info["date"].toMap();

    if (!map_config.isEmpty()) {
        dateEdit->setDate(map_config["start_date"].toDate());
        dateEdit_2->setDate(map_config["end_date"].toDate());
        cityFrom->setText(map_config["start_city"].toString());
        cityTo->setText(map_config["end_city"].toString());
    }
    else {
        cityFrom->setPlaceholderText("Откуда");
        cityFrom->setStyleSheet("color: black; background-color: white;");
        cityTo->setPlaceholderText("Куда");
        cityTo->setStyleSheet("color: black; background-color: white;");
        dateEdit->setDate(QDate::currentDate());
        dateEdit_2->setDate(QDate::currentDate());
    }
    // if (map["start_city"].isNull())
    // {
    //     cityFrom->setPlaceholderText("Откуда");
    //     cityFrom->setStyleSheet("color: black; background-color: white;");
    // }
    // else {
    //     qDebug() << cp_time["start_city"].toString();
    //     cityFrom->setText(map["start_city"].toString());
    // }
    // cityTo = ui->lineEdit_2;
    // if (map["end_city"].isNull())
    // {
    //     cityTo->setPlaceholderText("Куда");
    //     cityTo->setStyleSheet("color: black; background-color: white;");
    // }
    // else {
    //     qDebug() << cp_time["end_city"].toString();
    //     cityTo->setText(map["end_city"].toString());
    // }
}

TripInfo::~TripInfo()
{
    delete ui;
}

void TripInfo::writeToMap(QString &Sdate, QString &Edate, QString &start_city, QString &end_city)
{
    //QVariantMap map = cp_time["date"].toMap();
    map_config["start_date"] = Sdate;
    map_config["end_date"] = Edate;
    map_config["start_city"] = start_city;
    map_config["end_city"] = end_city;
    cp_info["date"] = map_config;

}



void TripInfo::showTimeLabel(QDate& start_date, QDate& finish_date) {
    time_label *tl = new time_label(start_date, finish_date, cp_info, cp_tripDate);
    auto *oldSpacer = cp_place->takeAt(0);
    if (oldSpacer) {
        delete oldSpacer;
    }
    cp_place->insertWidget(0, tl);
}

int TripInfo::checkFields(QDate s_date, QDate f_date, QString s_city, QString f_city)
{
    if (s_city.isEmpty() || f_city.isEmpty())
    {
        return 3;
    }

    else if (s_date > f_date) {
        return 2;
    }
    return 1;
}

void TripInfo::done(int r)
{
    QDate sDate = dateEdit->date();
    QDate fDate = dateEdit_2->date();
    QString sCity = cityFrom->text();
    QString fCity = cityTo->text();
    int response = checkFields(sDate, fDate, sCity, fCity);


    if (r == QDialog::Accepted)
    {

        if (response == 1) {
            showTimeLabel(sDate, fDate);
            cp_tripDate.clear();
            cp_tripDate.push_back(sDate);
            cp_tripDate.push_back(fDate);
            QString start_Date = sDate.toString("yyyy.MM.dd");
            QString finish_Date = fDate.toString("yyyy.MM.dd");
            writeToMap(start_Date, finish_Date, sCity, fCity);
            setConfig = true;

            // last_state.dateStart = sDate;
            // last_state.dateEnd = fDate;
            // last_state.cityStart = sCity;
            // last_state.cityEnd = fCity;
        }
        else if (response == 2) {
            QMessageBox::warning(this, "Ошибка", "Дата начала не доложна быть больше даты окончания");
            return;
        }
        else {
            QMessageBox::warning(this, "Ошибка", "Заполни все поля");
            return;
        }



    }
    else {

        if (!map_config.isEmpty()) {
            setConfig = true;
        }

    }

    QDialog::done(r);
}

bool TripInfo::inputConfig() {
    return setConfig;
}
