#ifndef CHOOSE_DATE_H
#define CHOOSE_DATE_H

#include <QDialog>
#include "ui_choose_date.h"
#include <QDateEdit>
#include <QLabel>
#include <QHBoxLayout>

QT_BEGIN_NAMESPACE
namespace Ui {
class Dialog;
}
QT_END_NAMESPACE


class TripInfo : public QDialog
{
    Q_OBJECT

public:
    QDateEdit* dateEdit = 0;
    QDateEdit* dateEdit_2 = 0;
    QLineEdit* cityFrom = 0;
    QLineEdit* cityTo = 0;
    TripInfo(QVariantMap& time, QVBoxLayout* place, std::vector<QDate>& tripDate, QWidget *parent = 0);
    ~TripInfo() override;

private:
    bool setConfig = false;
    QVBoxLayout *cp_place;
    QVariantMap& cp_info;
    std::vector<QDate>& cp_tripDate;
    QVariantMap map_config;
    Ui::Dialog *ui;
public slots:
    void done(int r) override;
    bool inputConfig();
private slots:
    int checkFields(QDate s_date, QDate f_date, QString s_city, QString f_city);
    void showTimeLabel(QDate& start_date, QDate& finish_date);
    void writeToMap(QString &Sdate, QString &Edate, QString &start_city, QString &end_city);
};

#endif // CHOOSE_DATE_H
