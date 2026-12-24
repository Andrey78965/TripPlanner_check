#ifndef EVENT_H
#define EVENT_H

#include <QDialog>
#include "ui_event.h"
#include <QComboBox>
#include <map>
#include <QMessageBox>
#include <QJsonObject>
#include <QVBoxLayout>
#include <QVariantMap>
#include <QWebEngineView>


class MapBridge : public QObject
{
    Q_OBJECT
public:
    // Передаем в него указатель на твое поле ввода (Широта и долгота)
    MapBridge(QLineEdit *le, QObject *parent = nullptr) : QObject(parent), lineEdit(le) {}

public slots:
    // Эту функцию будет вызывать JavaScript
    void getCoords(double lat, double lon) {
        if (lineEdit) {
            QString text = QString::number(lat, 'f', 6) + ", " + QString::number(lon, 'f', 6);
            lineEdit->setText(text); // Вставляем текст в QLineEdit
        }
    }
private:
    QLineEdit *lineEdit;

};

QT_BEGIN_NAMESPACE
namespace Ui
{
class Event_form;
}
QT_END_NAMESPACE

class Event : public QDialog
{
    Q_OBJECT
public:
    Event(QVBoxLayout* activePage, QVariantMap &trip, QString &act_city, std::vector<QDate> &tripDate, QWidget *parent = 0);
    void loadEvent(const QVariantMap& data);
    ~Event();
private:
    bool m_isEdit = false;
    QString m_editId;

    QVBoxLayout* actPage;
    QVariantMap& cp_trip;
    QString cp_actCity;
    std::vector<QDate>& cp_tripDate;
    QVariantMap obj;
    QWebEngineView *webMap;
    std::map<int, std::string> eventType = {
        {0, "AllFix"},
        {1, "DayFix"},
        {2, "TimeFix"},
        {3, "NoneFix"},
        {4, "Habit"}
    };

    int EditsOnForm;
    enum EventEdits {
        SecondTimeEdit = 1,
        FirstDateEdit = 4,
        SecondDateEdit = 2,
    };

    Ui::Event_form *ui;
public slots:
    void onComboBoxIndexChanged(int index);
    void accept() override;
    bool validateForm();
signals:
    void saved(const QVariantMap&);
};

#endif // EVENT_H
