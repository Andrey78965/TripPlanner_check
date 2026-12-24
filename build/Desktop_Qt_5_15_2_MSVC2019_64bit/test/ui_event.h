/********************************************************************************
** Form generated from reading UI file 'event.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EVENT_H
#define UI_EVENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTimeEdit>
#include <QtWidgets/QVBoxLayout>
#include <qwebengineview.h>

QT_BEGIN_NAMESPACE

class Ui_Event_form
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLineEdit *name;
    QLabel *name_error;
    QLabel *label_2;
    QLineEdit *coordinates;
    QLabel *coordinates_error;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_3;
    QComboBox *type;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_5;
    QTimeEdit *start_time;
    QFrame *line;
    QTimeEdit *end_time;
    QHBoxLayout *horizontalLayout_7;
    QSpacerItem *horizontalSpacer_4;
    QLabel *time_error;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_4;
    QDateEdit *start_date;
    QFrame *line_2;
    QDateEdit *end_date;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_2;
    QLabel *startDate_error;
    QSpacerItem *horizontalSpacer_3;
    QLabel *endDate_error;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_6;
    QSpinBox *duration_h;
    QLabel *label_7;
    QSpinBox *duration_min;
    QLabel *label_8;
    QSpacerItem *horizontalSpacer_5;
    QHBoxLayout *horizontalLayout_9;
    QLabel *duration_error;
    QDialogButtonBox *buttonBox;
    QSpacerItem *horizontalSpacer;
    QWebEngineView *webMap;

    void setupUi(QDialog *Event_form)
    {
        if (Event_form->objectName().isEmpty())
            Event_form->setObjectName(QString::fromUtf8("Event_form"));
        Event_form->resize(866, 356);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Event_form->sizePolicy().hasHeightForWidth());
        Event_form->setSizePolicy(sizePolicy);
        Event_form->setMinimumSize(QSize(856, 356));
        Event_form->setMaximumSize(QSize(16777215, 356));
        gridLayout = new QGridLayout(Event_form);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(Event_form);
        label->setObjectName(QString::fromUtf8("label"));
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        label->setMinimumSize(QSize(0, 0));

        verticalLayout->addWidget(label);

        name = new QLineEdit(Event_form);
        name->setObjectName(QString::fromUtf8("name"));
        sizePolicy.setHeightForWidth(name->sizePolicy().hasHeightForWidth());
        name->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(name);

        name_error = new QLabel(Event_form);
        name_error->setObjectName(QString::fromUtf8("name_error"));
        name_error->setStyleSheet(QString::fromUtf8("color: red;"));

        verticalLayout->addWidget(name_error);

        label_2 = new QLabel(Event_form);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout->addWidget(label_2);

        coordinates = new QLineEdit(Event_form);
        coordinates->setObjectName(QString::fromUtf8("coordinates"));
        sizePolicy.setHeightForWidth(coordinates->sizePolicy().hasHeightForWidth());
        coordinates->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(coordinates);

        coordinates_error = new QLabel(Event_form);
        coordinates_error->setObjectName(QString::fromUtf8("coordinates_error"));
        coordinates_error->setStyleSheet(QString::fromUtf8("color: red;\n"
""));

        verticalLayout->addWidget(coordinates_error);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        horizontalLayout_2->setContentsMargins(30, -1, -1, -1);
        label_3 = new QLabel(Event_form);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy1);
        label_3->setMinimumSize(QSize(64, 0));

        horizontalLayout_2->addWidget(label_3);

        type = new QComboBox(Event_form);
        type->addItem(QString());
        type->addItem(QString());
        type->addItem(QString());
        type->addItem(QString());
        type->addItem(QString());
        type->setObjectName(QString::fromUtf8("type"));
        sizePolicy.setHeightForWidth(type->sizePolicy().hasHeightForWidth());
        type->setSizePolicy(sizePolicy);
        type->setMinimumSize(QSize(0, 0));

        horizontalLayout_2->addWidget(type);

        horizontalLayout_2->setStretch(0, 1);
        horizontalLayout_2->setStretch(1, 5);

        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(30, -1, -1, -1);
        label_5 = new QLabel(Event_form);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        sizePolicy1.setHeightForWidth(label_5->sizePolicy().hasHeightForWidth());
        label_5->setSizePolicy(sizePolicy1);
        label_5->setMinimumSize(QSize(60, 0));

        horizontalLayout_3->addWidget(label_5);

        start_time = new QTimeEdit(Event_form);
        start_time->setObjectName(QString::fromUtf8("start_time"));
        sizePolicy.setHeightForWidth(start_time->sizePolicy().hasHeightForWidth());
        start_time->setSizePolicy(sizePolicy);
        start_time->setMinimumSize(QSize(0, 0));

        horizontalLayout_3->addWidget(start_time);

        line = new QFrame(Event_form);
        line->setObjectName(QString::fromUtf8("line"));
        sizePolicy.setHeightForWidth(line->sizePolicy().hasHeightForWidth());
        line->setSizePolicy(sizePolicy);
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        horizontalLayout_3->addWidget(line);

        end_time = new QTimeEdit(Event_form);
        end_time->setObjectName(QString::fromUtf8("end_time"));
        sizePolicy.setHeightForWidth(end_time->sizePolicy().hasHeightForWidth());
        end_time->setSizePolicy(sizePolicy);
        end_time->setMinimumSize(QSize(0, 0));

        horizontalLayout_3->addWidget(end_time);

        horizontalLayout_3->setStretch(1, 4);
        horizontalLayout_3->setStretch(2, 1);
        horizontalLayout_3->setStretch(3, 4);

        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        horizontalSpacer_4 = new QSpacerItem(90, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_4);

        time_error = new QLabel(Event_form);
        time_error->setObjectName(QString::fromUtf8("time_error"));
        sizePolicy.setHeightForWidth(time_error->sizePolicy().hasHeightForWidth());
        time_error->setSizePolicy(sizePolicy);
        time_error->setMinimumSize(QSize(0, 0));
        time_error->setStyleSheet(QString::fromUtf8("color: red;"));

        horizontalLayout_7->addWidget(time_error);


        verticalLayout->addLayout(horizontalLayout_7);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(4);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(30, -1, -1, -1);
        label_4 = new QLabel(Event_form);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        sizePolicy1.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy1);
        label_4->setMinimumSize(QSize(60, 0));

        horizontalLayout_4->addWidget(label_4);

        start_date = new QDateEdit(Event_form);
        start_date->setObjectName(QString::fromUtf8("start_date"));
        sizePolicy.setHeightForWidth(start_date->sizePolicy().hasHeightForWidth());
        start_date->setSizePolicy(sizePolicy);

        horizontalLayout_4->addWidget(start_date);

        line_2 = new QFrame(Event_form);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        sizePolicy.setHeightForWidth(line_2->sizePolicy().hasHeightForWidth());
        line_2->setSizePolicy(sizePolicy);
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        horizontalLayout_4->addWidget(line_2);

        end_date = new QDateEdit(Event_form);
        end_date->setObjectName(QString::fromUtf8("end_date"));
        sizePolicy.setHeightForWidth(end_date->sizePolicy().hasHeightForWidth());
        end_date->setSizePolicy(sizePolicy);

        horizontalLayout_4->addWidget(end_date);

        horizontalLayout_4->setStretch(1, 4);
        horizontalLayout_4->setStretch(2, 1);
        horizontalLayout_4->setStretch(3, 4);

        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QString::fromUtf8("horizontalLayout_8"));
        horizontalSpacer_2 = new QSpacerItem(90, 0, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_2);

        startDate_error = new QLabel(Event_form);
        startDate_error->setObjectName(QString::fromUtf8("startDate_error"));
        QSizePolicy sizePolicy2(QSizePolicy::Minimum, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(startDate_error->sizePolicy().hasHeightForWidth());
        startDate_error->setSizePolicy(sizePolicy2);
        startDate_error->setMinimumSize(QSize(114, 0));
        startDate_error->setStyleSheet(QString::fromUtf8("color: red;"));

        horizontalLayout_8->addWidget(startDate_error);

        horizontalSpacer_3 = new QSpacerItem(28, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_3);

        endDate_error = new QLabel(Event_form);
        endDate_error->setObjectName(QString::fromUtf8("endDate_error"));
        sizePolicy2.setHeightForWidth(endDate_error->sizePolicy().hasHeightForWidth());
        endDate_error->setSizePolicy(sizePolicy2);
        endDate_error->setMinimumSize(QSize(114, 0));
        endDate_error->setStyleSheet(QString::fromUtf8("color: red;"));

        horizontalLayout_8->addWidget(endDate_error);

        horizontalLayout_8->setStretch(1, 4);
        horizontalLayout_8->setStretch(2, 1);
        horizontalLayout_8->setStretch(3, 4);

        verticalLayout->addLayout(horizontalLayout_8);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(4);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(30, -1, -1, -1);
        label_6 = new QLabel(Event_form);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        sizePolicy1.setHeightForWidth(label_6->sizePolicy().hasHeightForWidth());
        label_6->setSizePolicy(sizePolicy1);
        label_6->setMinimumSize(QSize(60, 0));

        horizontalLayout_5->addWidget(label_6);

        duration_h = new QSpinBox(Event_form);
        duration_h->setObjectName(QString::fromUtf8("duration_h"));
        sizePolicy.setHeightForWidth(duration_h->sizePolicy().hasHeightForWidth());
        duration_h->setSizePolicy(sizePolicy);
        duration_h->setMinimumSize(QSize(0, 0));

        horizontalLayout_5->addWidget(duration_h);

        label_7 = new QLabel(Event_form);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        sizePolicy.setHeightForWidth(label_7->sizePolicy().hasHeightForWidth());
        label_7->setSizePolicy(sizePolicy);
        label_7->setMinimumSize(QSize(0, 0));

        horizontalLayout_5->addWidget(label_7);

        duration_min = new QSpinBox(Event_form);
        duration_min->setObjectName(QString::fromUtf8("duration_min"));
        sizePolicy.setHeightForWidth(duration_min->sizePolicy().hasHeightForWidth());
        duration_min->setSizePolicy(sizePolicy);
        duration_min->setMinimumSize(QSize(0, 0));

        horizontalLayout_5->addWidget(duration_min);

        label_8 = new QLabel(Event_form);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        sizePolicy.setHeightForWidth(label_8->sizePolicy().hasHeightForWidth());
        label_8->setSizePolicy(sizePolicy);
        label_8->setMinimumSize(QSize(0, 0));

        horizontalLayout_5->addWidget(label_8);

        horizontalSpacer_5 = new QSpacerItem(195, 20, QSizePolicy::Minimum, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_5);

        horizontalLayout_5->setStretch(0, 3);
        horizontalLayout_5->setStretch(1, 2);
        horizontalLayout_5->setStretch(2, 1);
        horizontalLayout_5->setStretch(3, 2);
        horizontalLayout_5->setStretch(4, 1);

        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QString::fromUtf8("horizontalLayout_9"));
        duration_error = new QLabel(Event_form);
        duration_error->setObjectName(QString::fromUtf8("duration_error"));
        sizePolicy.setHeightForWidth(duration_error->sizePolicy().hasHeightForWidth());
        duration_error->setSizePolicy(sizePolicy);
        duration_error->setStyleSheet(QString::fromUtf8("color: red;"));

        horizontalLayout_9->addWidget(duration_error);


        verticalLayout->addLayout(horizontalLayout_9);

        buttonBox = new QDialogButtonBox(Event_form);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        sizePolicy.setHeightForWidth(buttonBox->sizePolicy().hasHeightForWidth());
        buttonBox->setSizePolicy(sizePolicy);
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        buttonBox->setCenterButtons(true);

        verticalLayout->addWidget(buttonBox);

        horizontalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Preferred);

        verticalLayout->addItem(horizontalSpacer);


        horizontalLayout->addLayout(verticalLayout);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);

        webMap = new QWebEngineView(Event_form);
        webMap->setObjectName(QString::fromUtf8("webMap"));
        sizePolicy2.setHeightForWidth(webMap->sizePolicy().hasHeightForWidth());
        webMap->setSizePolicy(sizePolicy2);
        webMap->setMinimumSize(QSize(400, 0));

        gridLayout->addWidget(webMap, 0, 1, 1, 1);


        retranslateUi(Event_form);
        QObject::connect(buttonBox, SIGNAL(accepted()), Event_form, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), Event_form, SLOT(reject()));

        QMetaObject::connectSlotsByName(Event_form);
    } // setupUi

    void retranslateUi(QDialog *Event_form)
    {
        Event_form->setWindowTitle(QCoreApplication::translate("Event_form", "Event", nullptr));
        label->setText(QCoreApplication::translate("Event_form", "\320\235\320\260\320\267\320\262\320\260\320\275\320\270\320\265", nullptr));
        name_error->setText(QCoreApplication::translate("Event_form", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("Event_form", "\320\250\320\270\321\200\320\276\321\202\320\260 \320\270 \320\264\320\276\320\273\320\263\320\276\321\202\320\260", nullptr));
        coordinates_error->setText(QCoreApplication::translate("Event_form", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("Event_form", "\320\242\320\270\320\277", nullptr));
        type->setItemText(0, QCoreApplication::translate("Event_form", "\321\204\320\270\320\272\321\201\320\270\321\200\320\276\320\262\320\260\320\275\320\275\320\276\320\265 \320\277\320\276 \320\264\320\260\321\202\320\265 \320\270 \320\262\321\200\320\265\320\274\320\265\320\275\320\270", nullptr));
        type->setItemText(1, QCoreApplication::translate("Event_form", "\321\204\320\270\320\272\321\201\320\270\321\200\320\276\320\262\320\260\320\275\320\275\320\276\320\265 \320\277\320\276 \320\264\320\260\321\202\320\265", nullptr));
        type->setItemText(2, QCoreApplication::translate("Event_form", "\321\204\320\270\320\272\321\201\320\270\321\200\320\276\320\262\320\260\320\275\320\275\320\276\320\265 \320\277\320\276 \320\262\321\200\320\265\320\274\320\265\320\275\320\270", nullptr));
        type->setItemText(3, QCoreApplication::translate("Event_form", "\320\275\320\265\321\204\320\270\320\272\321\201\320\270\321\200\320\276\320\262\320\260\320\275\320\275\320\276\320\265", nullptr));
        type->setItemText(4, QCoreApplication::translate("Event_form", "\321\200\320\265\320\263\321\203\320\273\321\217\321\200\320\275\320\276\320\265", nullptr));

        label_5->setText(QCoreApplication::translate("Event_form", "\320\222\321\200\320\265\320\274\321\217", nullptr));
        time_error->setText(QCoreApplication::translate("Event_form", "TextLabel", nullptr));
        label_4->setText(QCoreApplication::translate("Event_form", "\320\224\320\260\321\202\320\260", nullptr));
        startDate_error->setText(QCoreApplication::translate("Event_form", "TextLabel", nullptr));
        endDate_error->setText(QCoreApplication::translate("Event_form", "TextLabel", nullptr));
        label_6->setText(QCoreApplication::translate("Event_form", "\320\224\320\273\320\270\321\202\320\265\320\273\321\214\320\275\320\276\321\201\321\202\321\214", nullptr));
        label_7->setText(QCoreApplication::translate("Event_form", "\321\207.", nullptr));
        label_8->setText(QCoreApplication::translate("Event_form", "\320\274\320\270\320\275.", nullptr));
        duration_error->setText(QCoreApplication::translate("Event_form", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Event_form: public Ui_Event_form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EVENT_H
