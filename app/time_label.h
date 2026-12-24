#ifndef TIME_LABEL_H
#define TIME_LABEL_H

#include <QWidget>
#include "ui_time_label.h"
#include <QDate>

QT_BEGIN_NAMESPACE
namespace Ui {
class TimeForm;
}
QT_END_NAMESPACE

class time_label : public QWidget
{
    Q_OBJECT
public:
    time_label(QDate &sDate, QDate &eDate, QVariantMap &time, std::vector<QDate>& tripDate, QWidget *parent = 0);
    ~time_label();
private:
    QDate start_date;
    QDate end_date;
    QVariantMap &cp_time;
    std::vector<QDate>& cp_tripDate;
    Ui::TimeForm *ui;
public slots:
    void writeToMap(QString _date1, QString _date2);
};

#endif // TIME_LABEL_H







