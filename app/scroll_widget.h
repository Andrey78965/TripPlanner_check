#ifndef SCROLL_WIDGET_H
#define SCROLL_WIDGET_H

#include "ui_scroll_widget.h"
#include <QDialog>
#include <QtWidgets/QLineEdit>
#include <QSet>
#include <QTabWidget>
#include <QJsonObject>

QT_BEGIN_NAMESPACE
namespace Ui {
class Form;
}
QT_END_NAMESPACE

class ScrollWgt : public QWidget
{
    Q_OBJECT

public:

    ScrollWgt(const QVariantMap event, QWidget *parent = 0);
    ~ScrollWgt();
    void setEventData(const QVariantMap& newData);
private:
    const QVariantMap _event;
    Ui::Form *ui;
signals:
    void editRequested(const QString& id);
};

#endif // SCROLL_WIDGET_H
