#include "time_label.h"
#include <QMessageBox>
#include <QDebug>
time_label::time_label(QDate &sDate, QDate &eDate, QVariantMap &time, std::vector<QDate>& tripDate, QWidget *parent)
    : QWidget(parent)
    , start_date(sDate)
    , end_date(eDate)
    , cp_time(time)
    , cp_tripDate(tripDate)
    , ui(new Ui::TimeForm)
{
    ui->setupUi(this);

    QDate _sDate = start_date;
    QDate _fDate = end_date;
    ui->pushButton->setVisible(false);
    ui->dateEdit->setDate(_sDate);
    ui->dateEdit_2->setDate(_fDate);
    connect(ui->dateEdit, &QDateEdit::dateChanged, this, [this](){ui->pushButton->setVisible(true);});
    connect(ui->dateEdit_2, &QDateEdit::dateChanged, this, [this](){ui->pushButton->setVisible(true);});
    connect(ui->pushButton, &QPushButton::clicked, this, [this]()
            {
        QDate start = ui->dateEdit->date();
        QDate end = ui->dateEdit_2->date();
        if (start > end)
        {
            QMessageBox::warning(this, "Ошибка", "Дата начала не доложна быть больше даты окончания");
            ui->dateEdit->setFocus();
            return;
        }
        cp_tripDate[0] = start;
        cp_tripDate[1] = end;
        qDebug() << cp_tripDate[0] << cp_tripDate[1];
        writeToMap(start.toString("dd.MM.yyyy"), end.toString("dd.MM.yyyy"));
        ui->pushButton->setVisible(false);
    });
}

void time_label::writeToMap(QString _date1, QString _date2)
{
    QVariantMap map = cp_time["date"].toMap();
    map["end_date"] = _date2;
    map["start_date"] = _date1;
    cp_time["date"] = map;

}

time_label::~time_label()
{
    delete ui;
}