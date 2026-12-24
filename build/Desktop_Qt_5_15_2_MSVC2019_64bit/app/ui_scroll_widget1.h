/********************************************************************************
** Form generated from reading UI file 'scroll_widget1.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCROLL_WIDGET1_H
#define UI_SCROLL_WIDGET1_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QVBoxLayout *verticalLayout_main;
    QStackedWidget *stackedWidget;
    QWidget *page_view;
    QVBoxLayout *verticalLayout_view;
    QLabel *topLabel_1;
    QLabel *topLabel_2;
    QGridLayout *gridLayout_view;
    QLabel *lbl_duration_val_1;
    QLabel *lbl_time;
    QLabel *lbl_time_val_2;
    QLabel *lbl_date_val_2;
    QLabel *lbl_date;
    QLabel *lbl_date_val_1;
    QLabel *lbl_time_val_1;
    QLabel *lbl_duration;
    QSpacerItem *horizontalSpacer_3;
    QWidget *page_edit;
    QVBoxLayout *verticalLayout_edit;
    QLineEdit *edit_title_1;
    QLineEdit *edit_title_2;
    QGridLayout *gridLayout_edit;
    QLabel *lbl_date_edit_page;
    QSpacerItem *horizontalSpacer_2;
    QLineEdit *edit_time_val_2;
    QLineEdit *edit_date_val_1;
    QLineEdit *edit_date_val_2;
    QLineEdit *edit_duration_val_1;
    QLabel *lbl_time_edit_page;
    QLabel *lbl_duration_edit_page;
    QLineEdit *edit_time_val_1;
    QPushButton *saveButton;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName(QString::fromUtf8("Form"));
        Form->resize(606, 290);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Expanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Form->sizePolicy().hasHeightForWidth());
        Form->setSizePolicy(sizePolicy);
        Form->setMinimumSize(QSize(600, 150));
        Form->setStyleSheet(QString::fromUtf8("QWidget#Form {\n"
"    border: 2px solid #A87FD6;\n"
"    border-radius: 10px;\n"
"    background-color: #F8F8F8;\n"
"}"));
        verticalLayout_main = new QVBoxLayout(Form);
        verticalLayout_main->setSpacing(0);
        verticalLayout_main->setObjectName(QString::fromUtf8("verticalLayout_main"));
        verticalLayout_main->setContentsMargins(10, 10, 10, 10);
        stackedWidget = new QStackedWidget(Form);
        stackedWidget->setObjectName(QString::fromUtf8("stackedWidget"));
        page_view = new QWidget();
        page_view->setObjectName(QString::fromUtf8("page_view"));
        verticalLayout_view = new QVBoxLayout(page_view);
        verticalLayout_view->setSpacing(15);
        verticalLayout_view->setObjectName(QString::fromUtf8("verticalLayout_view"));
        verticalLayout_view->setContentsMargins(0, 0, 0, 0);
        topLabel_1 = new QLabel(page_view);
        topLabel_1->setObjectName(QString::fromUtf8("topLabel_1"));
        topLabel_1->setMinimumSize(QSize(0, 40));
        topLabel_1->setMaximumSize(QSize(400, 16777215));
        topLabel_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        verticalLayout_view->addWidget(topLabel_1);

        topLabel_2 = new QLabel(page_view);
        topLabel_2->setObjectName(QString::fromUtf8("topLabel_2"));
        topLabel_2->setMinimumSize(QSize(0, 40));
        topLabel_2->setMaximumSize(QSize(400, 16777215));
        topLabel_2->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        verticalLayout_view->addWidget(topLabel_2);

        gridLayout_view = new QGridLayout();
        gridLayout_view->setSpacing(10);
        gridLayout_view->setObjectName(QString::fromUtf8("gridLayout_view"));
        lbl_duration_val_1 = new QLabel(page_view);
        lbl_duration_val_1->setObjectName(QString::fromUtf8("lbl_duration_val_1"));
        QSizePolicy sizePolicy1(QSizePolicy::Maximum, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(lbl_duration_val_1->sizePolicy().hasHeightForWidth());
        lbl_duration_val_1->setSizePolicy(sizePolicy1);
        lbl_duration_val_1->setMinimumSize(QSize(136, 40));
        lbl_duration_val_1->setMaximumSize(QSize(136, 16777215));
        lbl_duration_val_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_duration_val_1, 2, 1, 1, 1);

        lbl_time = new QLabel(page_view);
        lbl_time->setObjectName(QString::fromUtf8("lbl_time"));
        lbl_time->setMinimumSize(QSize(100, 40));
        lbl_time->setStyleSheet(QString::fromUtf8("background-color: #E0C1FF; border: 2px solid #A87FD6; border-radius: 12px; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_time, 1, 0, 1, 1);

        lbl_time_val_2 = new QLabel(page_view);
        lbl_time_val_2->setObjectName(QString::fromUtf8("lbl_time_val_2"));
        sizePolicy1.setHeightForWidth(lbl_time_val_2->sizePolicy().hasHeightForWidth());
        lbl_time_val_2->setSizePolicy(sizePolicy1);
        lbl_time_val_2->setMinimumSize(QSize(136, 40));
        lbl_time_val_2->setMaximumSize(QSize(136, 16777215));
        lbl_time_val_2->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_time_val_2, 1, 2, 1, 1);

        lbl_date_val_2 = new QLabel(page_view);
        lbl_date_val_2->setObjectName(QString::fromUtf8("lbl_date_val_2"));
        sizePolicy1.setHeightForWidth(lbl_date_val_2->sizePolicy().hasHeightForWidth());
        lbl_date_val_2->setSizePolicy(sizePolicy1);
        lbl_date_val_2->setMinimumSize(QSize(136, 40));
        lbl_date_val_2->setMaximumSize(QSize(136, 16777215));
        lbl_date_val_2->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_date_val_2, 0, 2, 1, 1);

        lbl_date = new QLabel(page_view);
        lbl_date->setObjectName(QString::fromUtf8("lbl_date"));
        lbl_date->setMinimumSize(QSize(100, 40));
        lbl_date->setStyleSheet(QString::fromUtf8("background-color: #E0C1FF; border: 2px solid #A87FD6; border-radius: 12px; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_date, 0, 0, 1, 1);

        lbl_date_val_1 = new QLabel(page_view);
        lbl_date_val_1->setObjectName(QString::fromUtf8("lbl_date_val_1"));
        sizePolicy1.setHeightForWidth(lbl_date_val_1->sizePolicy().hasHeightForWidth());
        lbl_date_val_1->setSizePolicy(sizePolicy1);
        lbl_date_val_1->setMinimumSize(QSize(136, 40));
        lbl_date_val_1->setMaximumSize(QSize(136, 40));
        lbl_date_val_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_date_val_1, 0, 1, 1, 1);

        lbl_time_val_1 = new QLabel(page_view);
        lbl_time_val_1->setObjectName(QString::fromUtf8("lbl_time_val_1"));
        sizePolicy1.setHeightForWidth(lbl_time_val_1->sizePolicy().hasHeightForWidth());
        lbl_time_val_1->setSizePolicy(sizePolicy1);
        lbl_time_val_1->setMinimumSize(QSize(136, 40));
        lbl_time_val_1->setMaximumSize(QSize(136, 16777215));
        lbl_time_val_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_time_val_1, 1, 1, 1, 1);

        lbl_duration = new QLabel(page_view);
        lbl_duration->setObjectName(QString::fromUtf8("lbl_duration"));
        lbl_duration->setMinimumSize(QSize(100, 40));
        lbl_duration->setStyleSheet(QString::fromUtf8("background-color: #E0C1FF; border: 2px solid #A87FD6; border-radius: 12px; padding-left: 10px;"));

        gridLayout_view->addWidget(lbl_duration, 2, 0, 1, 1);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_view->addItem(horizontalSpacer_3, 2, 3, 1, 1);


        verticalLayout_view->addLayout(gridLayout_view);

        stackedWidget->addWidget(page_view);
        page_edit = new QWidget();
        page_edit->setObjectName(QString::fromUtf8("page_edit"));
        verticalLayout_edit = new QVBoxLayout(page_edit);
        verticalLayout_edit->setSpacing(15);
        verticalLayout_edit->setObjectName(QString::fromUtf8("verticalLayout_edit"));
        verticalLayout_edit->setContentsMargins(0, 0, 0, 0);
        edit_title_1 = new QLineEdit(page_edit);
        edit_title_1->setObjectName(QString::fromUtf8("edit_title_1"));
        edit_title_1->setMinimumSize(QSize(0, 40));
        edit_title_1->setMaximumSize(QSize(400, 16777215));
        edit_title_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        verticalLayout_edit->addWidget(edit_title_1);

        edit_title_2 = new QLineEdit(page_edit);
        edit_title_2->setObjectName(QString::fromUtf8("edit_title_2"));
        edit_title_2->setMinimumSize(QSize(0, 40));
        edit_title_2->setMaximumSize(QSize(400, 16777215));
        edit_title_2->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        verticalLayout_edit->addWidget(edit_title_2);

        gridLayout_edit = new QGridLayout();
        gridLayout_edit->setSpacing(10);
        gridLayout_edit->setObjectName(QString::fromUtf8("gridLayout_edit"));
        lbl_date_edit_page = new QLabel(page_edit);
        lbl_date_edit_page->setObjectName(QString::fromUtf8("lbl_date_edit_page"));
        lbl_date_edit_page->setMinimumSize(QSize(100, 40));
        lbl_date_edit_page->setStyleSheet(QString::fromUtf8("background-color: #E0C1FF; border: 2px solid #A87FD6; border-radius: 12px; padding-left: 10px;"));

        gridLayout_edit->addWidget(lbl_date_edit_page, 0, 0, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_edit->addItem(horizontalSpacer_2, 2, 3, 1, 1);

        edit_time_val_2 = new QLineEdit(page_edit);
        edit_time_val_2->setObjectName(QString::fromUtf8("edit_time_val_2"));
        QSizePolicy sizePolicy2(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(edit_time_val_2->sizePolicy().hasHeightForWidth());
        edit_time_val_2->setSizePolicy(sizePolicy2);
        edit_time_val_2->setMinimumSize(QSize(136, 40));
        edit_time_val_2->setMaximumSize(QSize(136, 16777215));
        edit_time_val_2->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_edit->addWidget(edit_time_val_2, 1, 2, 1, 1);

        edit_date_val_1 = new QLineEdit(page_edit);
        edit_date_val_1->setObjectName(QString::fromUtf8("edit_date_val_1"));
        sizePolicy2.setHeightForWidth(edit_date_val_1->sizePolicy().hasHeightForWidth());
        edit_date_val_1->setSizePolicy(sizePolicy2);
        edit_date_val_1->setMinimumSize(QSize(0, 40));
        edit_date_val_1->setMaximumSize(QSize(136, 16777215));
        edit_date_val_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_edit->addWidget(edit_date_val_1, 0, 1, 1, 1);

        edit_date_val_2 = new QLineEdit(page_edit);
        edit_date_val_2->setObjectName(QString::fromUtf8("edit_date_val_2"));
        sizePolicy2.setHeightForWidth(edit_date_val_2->sizePolicy().hasHeightForWidth());
        edit_date_val_2->setSizePolicy(sizePolicy2);
        edit_date_val_2->setMinimumSize(QSize(136, 40));
        edit_date_val_2->setMaximumSize(QSize(136, 16777215));
        edit_date_val_2->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_edit->addWidget(edit_date_val_2, 0, 2, 1, 1);

        edit_duration_val_1 = new QLineEdit(page_edit);
        edit_duration_val_1->setObjectName(QString::fromUtf8("edit_duration_val_1"));
        sizePolicy2.setHeightForWidth(edit_duration_val_1->sizePolicy().hasHeightForWidth());
        edit_duration_val_1->setSizePolicy(sizePolicy2);
        edit_duration_val_1->setMinimumSize(QSize(136, 40));
        edit_duration_val_1->setMaximumSize(QSize(136, 16777215));
        edit_duration_val_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_edit->addWidget(edit_duration_val_1, 2, 1, 1, 1);

        lbl_time_edit_page = new QLabel(page_edit);
        lbl_time_edit_page->setObjectName(QString::fromUtf8("lbl_time_edit_page"));
        lbl_time_edit_page->setMinimumSize(QSize(100, 40));
        lbl_time_edit_page->setStyleSheet(QString::fromUtf8("background-color: #E0C1FF; border: 2px solid #A87FD6; border-radius: 12px; padding-left: 10px;"));

        gridLayout_edit->addWidget(lbl_time_edit_page, 1, 0, 1, 1);

        lbl_duration_edit_page = new QLabel(page_edit);
        lbl_duration_edit_page->setObjectName(QString::fromUtf8("lbl_duration_edit_page"));
        lbl_duration_edit_page->setMinimumSize(QSize(100, 40));
        lbl_duration_edit_page->setStyleSheet(QString::fromUtf8("background-color: #E0C1FF; border: 2px solid #A87FD6; border-radius: 12px; padding-left: 10px;"));

        gridLayout_edit->addWidget(lbl_duration_edit_page, 2, 0, 1, 1);

        edit_time_val_1 = new QLineEdit(page_edit);
        edit_time_val_1->setObjectName(QString::fromUtf8("edit_time_val_1"));
        sizePolicy2.setHeightForWidth(edit_time_val_1->sizePolicy().hasHeightForWidth());
        edit_time_val_1->setSizePolicy(sizePolicy2);
        edit_time_val_1->setMinimumSize(QSize(136, 40));
        edit_time_val_1->setMaximumSize(QSize(136, 16777215));
        edit_time_val_1->setStyleSheet(QString::fromUtf8("border: 2px solid #A87FD6; border-radius: 12px; background-color: white; padding-left: 10px;"));

        gridLayout_edit->addWidget(edit_time_val_1, 1, 1, 1, 1);

        saveButton = new QPushButton(page_edit);
        saveButton->setObjectName(QString::fromUtf8("saveButton"));
        saveButton->setMinimumSize(QSize(100, 0));
        saveButton->setMaximumSize(QSize(100, 16777215));

        gridLayout_edit->addWidget(saveButton, 2, 4, 1, 1);

        gridLayout_edit->setColumnStretch(1, 1);
        gridLayout_edit->setColumnStretch(2, 1);
        gridLayout_edit->setColumnStretch(3, 2);

        verticalLayout_edit->addLayout(gridLayout_edit);

        stackedWidget->addWidget(page_edit);

        verticalLayout_main->addWidget(stackedWidget);


        retranslateUi(Form);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "Form", nullptr));
        topLabel_1->setText(QCoreApplication::translate("Form", "TextLabel (\320\227\320\260\320\263\320\276\320\273\320\276\320\262\320\276\320\272 1)", nullptr));
        topLabel_2->setText(QCoreApplication::translate("Form", "TextLabel (\320\227\320\260\320\263\320\276\320\273\320\276\320\262\320\276\320\272 2)", nullptr));
        lbl_duration_val_1->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        lbl_time->setText(QCoreApplication::translate("Form", "\320\222\321\200\320\265\320\274\321\217", nullptr));
        lbl_time_val_2->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        lbl_date_val_2->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        lbl_date->setText(QCoreApplication::translate("Form", "\320\224\320\260\321\202\320\260", nullptr));
        lbl_date_val_1->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        lbl_time_val_1->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        lbl_duration->setText(QCoreApplication::translate("Form", "\320\224\320\273\320\270\321\202\320\265\320\273\321\214\320\275\320\276\321\201\321\202\321\214:", nullptr));
        edit_title_1->setText(QCoreApplication::translate("Form", "\320\227\320\260\320\263\320\276\320\273\320\276\320\262\320\276\320\272 1", nullptr));
        edit_title_2->setText(QCoreApplication::translate("Form", "\320\227\320\260\320\263\320\276\320\273\320\276\320\262\320\276\320\272 2", nullptr));
        lbl_date_edit_page->setText(QCoreApplication::translate("Form", "\320\224\320\260\321\202\320\260", nullptr));
        edit_time_val_2->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        edit_date_val_1->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        edit_date_val_2->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        edit_duration_val_1->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        lbl_time_edit_page->setText(QCoreApplication::translate("Form", "\320\222\321\200\320\265\320\274\321\217", nullptr));
        lbl_duration_edit_page->setText(QCoreApplication::translate("Form", "\320\224\320\273\320\270\321\202\320\265\320\273\321\214\320\275\320\276\321\201\321\202\321\214:", nullptr));
        edit_time_val_1->setText(QCoreApplication::translate("Form", "TextLabel", nullptr));
        saveButton->setText(QCoreApplication::translate("Form", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCROLL_WIDGET1_H
