/********************************************************************************
** Form generated from reading UI file 'scroll_widget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCROLL_WIDGET_H
#define UI_SCROLL_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QVBoxLayout *verticalLayout_3;
    QVBoxLayout *verticalLayout_4;
    QLabel *name;
    QLabel *address;
    QGridLayout *gridLayout_2;
    QLabel *start_time;
    QLabel *label_4;
    QLabel *end_time;
    QSpacerItem *horizontalSpacer;
    QLabel *duration;
    QLabel *end_date;
    QLabel *start_date;
    QLabel *label_7;
    QLabel *label_3;
    QPushButton *editButton;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName(QString::fromUtf8("Form"));
        Form->resize(600, 274);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Form->sizePolicy().hasHeightForWidth());
        Form->setSizePolicy(sizePolicy);
        Form->setMinimumSize(QSize(600, 150));
        Form->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6;   /* \321\202\321\221\320\274\320\275\320\276-\321\201\320\260\320\273\320\260\321\202\320\276\320\262\321\213\320\271 \320\272\320\276\320\275\321\202\321\203\321\200 */\n"
"border-radius: 10px;\n"
"padding: 5px;"));
        verticalLayout_3 = new QVBoxLayout(Form);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        name = new QLabel(Form);
        name->setObjectName(QString::fromUtf8("name"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(name->sizePolicy().hasHeightForWidth());
        name->setSizePolicy(sizePolicy1);
        name->setMinimumSize(QSize(200, 30));
        name->setMaximumSize(QSize(400, 16777215));
        name->setWordWrap(true);

        verticalLayout_4->addWidget(name);

        address = new QLabel(Form);
        address->setObjectName(QString::fromUtf8("address"));
        address->setMinimumSize(QSize(0, 30));
        address->setMaximumSize(QSize(400, 16777215));

        verticalLayout_4->addWidget(address);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        start_time = new QLabel(Form);
        start_time->setObjectName(QString::fromUtf8("start_time"));
        start_time->setMinimumSize(QSize(0, 30));

        gridLayout_2->addWidget(start_time, 1, 1, 1, 1);

        label_4 = new QLabel(Form);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        sizePolicy1.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy1);
        label_4->setMinimumSize(QSize(90, 30));
        label_4->setStyleSheet(QString::fromUtf8("background-color: 	#E0C1FF;   /* \321\201\320\260\320\273\320\260\321\202\320\276\320\262\321\213\320\271 */"));

        gridLayout_2->addWidget(label_4, 1, 0, 1, 1);

        end_time = new QLabel(Form);
        end_time->setObjectName(QString::fromUtf8("end_time"));
        end_time->setMinimumSize(QSize(0, 30));

        gridLayout_2->addWidget(end_time, 1, 2, 1, 1);

        horizontalSpacer = new QSpacerItem(51, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 2, 3, 1, 1);

        duration = new QLabel(Form);
        duration->setObjectName(QString::fromUtf8("duration"));
        duration->setMinimumSize(QSize(0, 40));

        gridLayout_2->addWidget(duration, 2, 1, 1, 1);

        end_date = new QLabel(Form);
        end_date->setObjectName(QString::fromUtf8("end_date"));
        end_date->setMinimumSize(QSize(136, 30));
        end_date->setMaximumSize(QSize(136, 16777215));

        gridLayout_2->addWidget(end_date, 0, 2, 1, 1);

        start_date = new QLabel(Form);
        start_date->setObjectName(QString::fromUtf8("start_date"));
        start_date->setMinimumSize(QSize(136, 40));
        start_date->setMaximumSize(QSize(136, 16777215));

        gridLayout_2->addWidget(start_date, 0, 1, 1, 1);

        label_7 = new QLabel(Form);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        sizePolicy1.setHeightForWidth(label_7->sizePolicy().hasHeightForWidth());
        label_7->setSizePolicy(sizePolicy1);
        label_7->setMinimumSize(QSize(105, 30));
        label_7->setStyleSheet(QString::fromUtf8("background-color: 	#E0C1FF;   /* \321\201\320\260\320\273\320\260\321\202\320\276\320\262\321\213\320\271 */"));

        gridLayout_2->addWidget(label_7, 2, 0, 1, 1);

        label_3 = new QLabel(Form);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        sizePolicy1.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy1);
        label_3->setMinimumSize(QSize(90, 30));
        label_3->setMaximumSize(QSize(105, 16777215));
        label_3->setStyleSheet(QString::fromUtf8("background-color: 	#E0C1FF;   /* \321\201\320\260\320\273\320\260\321\202\320\276\320\262\321\213\320\271 */"));

        gridLayout_2->addWidget(label_3, 0, 0, 1, 1);

        editButton = new QPushButton(Form);
        editButton->setObjectName(QString::fromUtf8("editButton"));
        QSizePolicy sizePolicy2(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(editButton->sizePolicy().hasHeightForWidth());
        editButton->setSizePolicy(sizePolicy2);
        editButton->setMinimumSize(QSize(120, 0));
        editButton->setMaximumSize(QSize(120, 16777215));

        gridLayout_2->addWidget(editButton, 2, 4, 1, 1);

        gridLayout_2->setColumnStretch(0, 1);
        gridLayout_2->setColumnStretch(1, 3);
        gridLayout_2->setColumnStretch(2, 3);
        gridLayout_2->setColumnStretch(3, 7);

        verticalLayout_4->addLayout(gridLayout_2);

        verticalLayout_4->setStretch(0, 1);
        verticalLayout_4->setStretch(1, 1);
        verticalLayout_4->setStretch(2, 3);

        verticalLayout_3->addLayout(verticalLayout_4);


        retranslateUi(Form);

        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "Form", nullptr));
        name->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        address->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        start_time->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("Form", "\320\222\321\200\320\265\320\274\321\217", nullptr));
        end_time->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        duration->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        end_date->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        start_date->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        label_7->setText(QCoreApplication::translate("Form", "\320\224\320\273\320\270\321\202\320\265\320\273\321\214\320\275\320\276\321\201\321\202\321\214:", nullptr));
        label_3->setText(QCoreApplication::translate("Form", "\320\224\320\260\321\202\320\260", nullptr));
        editButton->setText(QCoreApplication::translate("Form", "\320\240\320\265\320\264\320\260\320\272\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCROLL_WIDGET_H
