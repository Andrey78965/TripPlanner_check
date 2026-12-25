#ifndef CITY_H
#define CITY_H

#include <QDialog>
#include <QtWidgets/QLineEdit>
#include "ui_city.h"
#include <QJsonArray>
#include <QSet>
#include <QTabWidget>
#include "cityStruct.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Dialog1;
}
QT_END_NAMESPACE

class City : public QDialog
{
    Q_OBJECT

public:
    QVBoxLayout* getInnerlayOut();
    QLineEdit *lineEdit = nullptr;
    City(QVariantMap &cities, QSet<QString> &cityList, QTabWidget *tabs,  QHash<QString,  QVBoxLayout*>& pages, QVector<Yandex_struct>& y_cities, QVector<Global_struct>& g_cities, QWidget *parent = 0);
    ~City();
private:
    bool isValidCity(const QString &name);
    void setupCityAutocomplete(QLineEdit *edit);
    QJsonArray m_cities;
    QSet<QString> &citiesSet;
    QVariantMap& cp_cities;
    QTabWidget *cp_tabs;
    QVBoxLayout* a;
    QHash<QString,  QVBoxLayout*> &cp_pages;
    QVector<Yandex_struct> citiesListYandex;
    QVector<Global_struct> citiesListGlobal;
    Ui::Dialog1 *ui;


public slots:
    void accept() override;

};

#endif // CITY_H
