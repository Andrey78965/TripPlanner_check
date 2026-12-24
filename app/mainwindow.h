#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include <cityrepository.h>
#include <QJsonArray>
#include <QJsonObject>
#include <QVBoxLayout>
#include <scroll_widget.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
    void addCity(QString &nameCity);


private:
    QHash<QString, ScrollWgt*> m_widgetsById;
    QVariantMap trip;
    QSet<QString> cityList;
    //QString activeCity;
    QVariantMap time;
    QString act_city;
    QVBoxLayout* active_page;
    Ui::MainWindow *ui;
    QHBoxLayout *place_tl;
    QVector<Yandex_struct> y_cities;
    QVector<Global_struct> g_cities;

    QHash<QString,  QVBoxLayout*> pages;


public slots:
    void set_config();
    void add_city();
    void updateCloseButtons();
    void add_event();
    void start();
    void onEventSaved(const QVariantMap& obj);
    void onEditEvent(const QString& id);

};
#endif // MAINWINDOW_H
