/********************************************************************************
** Form generated from reading UI file 'time_label.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TIME_LABEL_H
#define UI_TIME_LABEL_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TimeForm
{
public:
    QFrame *line;
    QDateEdit *dateEdit;
    QDateEdit *dateEdit_2;
    QPushButton *pushButton;

    void setupUi(QWidget *TimeForm)
    {
        if (TimeForm->objectName().isEmpty())
            TimeForm->setObjectName(QString::fromUtf8("TimeForm"));
        TimeForm->resize(459, 50);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(TimeForm->sizePolicy().hasHeightForWidth());
        TimeForm->setSizePolicy(sizePolicy);
        TimeForm->setMaximumSize(QSize(16777215, 50));
        TimeForm->setStyleSheet(QString::fromUtf8(""));
        line = new QFrame(TimeForm);
        line->setObjectName(QString::fromUtf8("line"));
        line->setEnabled(true);
        line->setGeometry(QRect(138, 24, 13, 1));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy1);
        line->setMinimumSize(QSize(0, 0));
        line->setMaximumSize(QSize(13, 1));
        line->setSizeIncrement(QSize(0, 0));
        line->setBaseSize(QSize(0, 0));
        line->setToolTipDuration(0);
        line->setFrameShadow(QFrame::Plain);
        line->setLineWidth(5);
        line->setMidLineWidth(0);
        line->setFrameShape(QFrame::HLine);
        dateEdit = new QDateEdit(TimeForm);
        dateEdit->setObjectName(QString::fromUtf8("dateEdit"));
        dateEdit->setGeometry(QRect(10, 10, 120, 30));
        sizePolicy1.setHeightForWidth(dateEdit->sizePolicy().hasHeightForWidth());
        dateEdit->setSizePolicy(sizePolicy1);
        dateEdit->setMaximumSize(QSize(120, 30));
        dateEdit->setStyleSheet(QString::fromUtf8("border: 2px solid purple;\n"
"border-radius: 10px;\n"
"padding: 5px;"));
        dateEdit_2 = new QDateEdit(TimeForm);
        dateEdit_2->setObjectName(QString::fromUtf8("dateEdit_2"));
        dateEdit_2->setGeometry(QRect(160, 10, 120, 30));
        sizePolicy1.setHeightForWidth(dateEdit_2->sizePolicy().hasHeightForWidth());
        dateEdit_2->setSizePolicy(sizePolicy1);
        dateEdit_2->setMaximumSize(QSize(120, 30));
        dateEdit_2->setStyleSheet(QString::fromUtf8("border: 2px solid purple;\n"
"border-radius: 10px;\n"
"padding: 5px;"));
        pushButton = new QPushButton(TimeForm);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(300, 10, 93, 29));
        pushButton->setStyleSheet(QString::fromUtf8("background-color: #C1FFC1;   /* \321\201\320\260\320\273\320\260\321\202\320\276\320\262\321\213\320\271 */\n"
"border: 2px solid #7CC47C;   /* \321\202\321\221\320\274\320\275\320\276-\321\201\320\260\320\273\320\260\321\202\320\276\320\262\321\213\320\271 \320\272\320\276\320\275\321\202\321\203\321\200 */\n"
"border-radius: 10px;\n"
"padding: 5px;"));

        retranslateUi(TimeForm);

        QMetaObject::connectSlotsByName(TimeForm);
    } // setupUi

    void retranslateUi(QWidget *TimeForm)
    {
        TimeForm->setWindowTitle(QCoreApplication::translate("TimeForm", "Form", nullptr));
        pushButton->setText(QCoreApplication::translate("TimeForm", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TimeForm: public Ui_TimeForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TIME_LABEL_H
