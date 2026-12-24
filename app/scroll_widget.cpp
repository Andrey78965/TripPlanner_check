#include "scroll_widget.h"
#include "time_label.h"
#include <QDebug>
#include <QString>
ScrollWgt::ScrollWgt(const QVariantMap event, QWidget *parent)
    : QWidget(parent)
    , _event(event)
    , ui(new Ui::Form)
{
    ui->setupUi(this);
    this->setAttribute(Qt::WA_StyledBackground, true);

    ui->name->setText(_event["name"].toString());
    ui->address->setText(QString::number(_event["latitude"].toDouble()) +", "+ QString::number(_event["longitude"].toDouble()));

    ui->duration->setText(QString::number(_event["duration"].toInt()));

    if (_event.contains("start_date")) ui->start_date->setText(_event["start_date"].toString());
    else ui->start_date->setVisible(false);

    if (_event.contains("end_date")) ui->end_date->setText(_event["end_date"].toString());
    else ui->end_date->setVisible(false);

    if (_event.contains("start_time")) ui->start_time->setText(_event["start_time"].toString());
    else ui->end_time->setVisible(false);

    if (_event.contains("end_time")) ui->end_time->setText(_event["end_time"].toString());
    else ui->end_time->setVisible(false);

    QString id = _event["id"].toString();

    connect(ui->editButton, &QPushButton::clicked, this, [this,id]() {emit editRequested(id);});
    //connect(ui->saveButton, &QPushButton::clicked, this, [this]());

}

ScrollWgt::~ScrollWgt()
{
    delete ui;
}

void ScrollWgt::setEventData(const QVariantMap& newData)
{
    // 1. Сохраняем новые данные в виджет
    //new_data = newData;

    // 2. Обновляем текст на экране (названия ваших QLabel)
    // Допустим, у вас есть QLabel *nameLabel и QLabel *timeLabel
    ui->name->setText(newData["name"].toString());
    ui->address->setText(newData["start_time"].toString());

    // 3. Если нужно, переключаем картинку или меняем цвет
    // ...
}