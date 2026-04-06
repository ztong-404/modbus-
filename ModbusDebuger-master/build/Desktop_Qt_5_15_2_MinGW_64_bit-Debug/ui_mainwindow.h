/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout_3;
    QTextEdit *textEdit_recv;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButton_refreash;
    QPushButton *pushButton_clear;
    QGroupBox *groupBox;
    QGridLayout *gridLayout;
    QLabel *label_serialport;
    QLabel *label_2;
    QComboBox *comboBox_spBaudRate;
    QComboBox *comboBox_spDataBits;
    QLabel *label_8;
    QLabel *label_5;
    QLabel *label_3;
    QComboBox *comboBox_serialport;
    QComboBox *comboBox_spStopBits;
    QLabel *label_4;
    QComboBox *comboBox_deviceType;
    QComboBox *comboBox_spParity;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_3;
    QLabel *label_indicatorLight;
    QPushButton *pushButton_open;
    QPushButton *pushButton_close;
    QSpacerItem *horizontalSpacer_2;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_4;
    QCheckBox *checkBox_hexShow;
    QPushButton *pushButton_save;
    QCheckBox *checkBox_hexSend;
    QLabel *label_6;
    QSpinBox *spinBox_timeout;
    QLabel *label_7;
    QCheckBox *checkBox_timing;
    QSpinBox *spinBox_timing;
    QLabel *label;
    QCheckBox *checkBox_addCRC;
    QSpacerItem *horizontalSpacer;
    QTextEdit *textEdit_send;
    QPushButton *pushButton_send;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1257, 578);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/png/Image/USB485ICON.png"), QSize(), QIcon::Normal, QIcon::Off);
        MainWindow->setWindowIcon(icon);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        verticalLayout_3 = new QVBoxLayout(centralWidget);
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setContentsMargins(11, 11, 11, 11);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        textEdit_recv = new QTextEdit(centralWidget);
        textEdit_recv->setObjectName(QString::fromUtf8("textEdit_recv"));

        verticalLayout_3->addWidget(textEdit_recv);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(-1, -1, 0, -1);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));

        horizontalLayout_3->addLayout(verticalLayout);

        widget = new QWidget(centralWidget);
        widget->setObjectName(QString::fromUtf8("widget"));
        sizePolicy.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
        widget->setSizePolicy(sizePolicy);
        widget->setMinimumSize(QSize(0, 0));
        verticalLayout_4 = new QVBoxLayout(widget);
        verticalLayout_4->setSpacing(6);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        pushButton_refreash = new QPushButton(widget);
        pushButton_refreash->setObjectName(QString::fromUtf8("pushButton_refreash"));
        QSizePolicy sizePolicy1(QSizePolicy::Maximum, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(pushButton_refreash->sizePolicy().hasHeightForWidth());
        pushButton_refreash->setSizePolicy(sizePolicy1);
        pushButton_refreash->setLayoutDirection(Qt::LeftToRight);

        horizontalLayout_2->addWidget(pushButton_refreash);

        pushButton_clear = new QPushButton(widget);
        pushButton_clear->setObjectName(QString::fromUtf8("pushButton_clear"));
        sizePolicy1.setHeightForWidth(pushButton_clear->sizePolicy().hasHeightForWidth());
        pushButton_clear->setSizePolicy(sizePolicy1);

        horizontalLayout_2->addWidget(pushButton_clear);


        verticalLayout_4->addLayout(horizontalLayout_2);

        groupBox = new QGroupBox(widget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy2);
        groupBox->setMinimumSize(QSize(260, 0));
        groupBox->setAlignment(Qt::AlignCenter);
        gridLayout = new QGridLayout(groupBox);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_serialport = new QLabel(groupBox);
        label_serialport->setObjectName(QString::fromUtf8("label_serialport"));
        label_serialport->setMinimumSize(QSize(0, 0));
        label_serialport->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_serialport, 1, 0, 1, 1);

        label_2 = new QLabel(groupBox);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(0, 0));
        label_2->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        comboBox_spBaudRate = new QComboBox(groupBox);
        comboBox_spBaudRate->setObjectName(QString::fromUtf8("comboBox_spBaudRate"));

        gridLayout->addWidget(comboBox_spBaudRate, 2, 1, 1, 2);

        comboBox_spDataBits = new QComboBox(groupBox);
        comboBox_spDataBits->addItem(QString());
        comboBox_spDataBits->addItem(QString());
        comboBox_spDataBits->addItem(QString());
        comboBox_spDataBits->addItem(QString());
        comboBox_spDataBits->setObjectName(QString::fromUtf8("comboBox_spDataBits"));

        gridLayout->addWidget(comboBox_spDataBits, 3, 1, 1, 2);

        label_8 = new QLabel(groupBox);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setMinimumSize(QSize(0, 0));
        label_8->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_8, 0, 0, 1, 1);

        label_5 = new QLabel(groupBox);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setMinimumSize(QSize(0, 0));
        label_5->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_5, 5, 0, 1, 1);

        label_3 = new QLabel(groupBox);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setMinimumSize(QSize(0, 0));
        label_3->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_3, 3, 0, 1, 1);

        comboBox_serialport = new QComboBox(groupBox);
        comboBox_serialport->setObjectName(QString::fromUtf8("comboBox_serialport"));

        gridLayout->addWidget(comboBox_serialport, 1, 1, 1, 2);

        comboBox_spStopBits = new QComboBox(groupBox);
        comboBox_spStopBits->addItem(QString());
        comboBox_spStopBits->addItem(QString());
        comboBox_spStopBits->addItem(QString());
        comboBox_spStopBits->setObjectName(QString::fromUtf8("comboBox_spStopBits"));

        gridLayout->addWidget(comboBox_spStopBits, 4, 1, 1, 2);

        label_4 = new QLabel(groupBox);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setMinimumSize(QSize(0, 0));
        label_4->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_4, 4, 0, 1, 1);

        comboBox_deviceType = new QComboBox(groupBox);
        comboBox_deviceType->addItem(QString());
        comboBox_deviceType->setObjectName(QString::fromUtf8("comboBox_deviceType"));
        comboBox_deviceType->setFrame(true);

        gridLayout->addWidget(comboBox_deviceType, 0, 1, 1, 2);

        comboBox_spParity = new QComboBox(groupBox);
        comboBox_spParity->addItem(QString());
        comboBox_spParity->addItem(QString());
        comboBox_spParity->addItem(QString());
        comboBox_spParity->setObjectName(QString::fromUtf8("comboBox_spParity"));

        gridLayout->addWidget(comboBox_spParity, 5, 1, 1, 2);


        verticalLayout_4->addWidget(groupBox, 0, Qt::AlignHCenter);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        label_indicatorLight = new QLabel(widget);
        label_indicatorLight->setObjectName(QString::fromUtf8("label_indicatorLight"));
        QSizePolicy sizePolicy3(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(label_indicatorLight->sizePolicy().hasHeightForWidth());
        label_indicatorLight->setSizePolicy(sizePolicy3);
        label_indicatorLight->setMinimumSize(QSize(20, 20));
        label_indicatorLight->setMaximumSize(QSize(20, 20));
        label_indicatorLight->setLayoutDirection(Qt::LeftToRight);
        label_indicatorLight->setStyleSheet(QString::fromUtf8("image: url(:/png/Image/point_red.png);"));

        horizontalLayout->addWidget(label_indicatorLight);

        pushButton_open = new QPushButton(widget);
        pushButton_open->setObjectName(QString::fromUtf8("pushButton_open"));
        sizePolicy1.setHeightForWidth(pushButton_open->sizePolicy().hasHeightForWidth());
        pushButton_open->setSizePolicy(sizePolicy1);

        horizontalLayout->addWidget(pushButton_open);

        pushButton_close = new QPushButton(widget);
        pushButton_close->setObjectName(QString::fromUtf8("pushButton_close"));

        horizontalLayout->addWidget(pushButton_close);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);


        verticalLayout_4->addLayout(horizontalLayout);


        horizontalLayout_3->addWidget(widget);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        checkBox_hexShow = new QCheckBox(centralWidget);
        checkBox_hexShow->setObjectName(QString::fromUtf8("checkBox_hexShow"));
        checkBox_hexShow->setEnabled(true);
        sizePolicy1.setHeightForWidth(checkBox_hexShow->sizePolicy().hasHeightForWidth());
        checkBox_hexShow->setSizePolicy(sizePolicy1);
        checkBox_hexShow->setCheckable(true);

        horizontalLayout_4->addWidget(checkBox_hexShow);

        pushButton_save = new QPushButton(centralWidget);
        pushButton_save->setObjectName(QString::fromUtf8("pushButton_save"));

        horizontalLayout_4->addWidget(pushButton_save);

        checkBox_hexSend = new QCheckBox(centralWidget);
        checkBox_hexSend->setObjectName(QString::fromUtf8("checkBox_hexSend"));
        checkBox_hexSend->setEnabled(true);
        sizePolicy1.setHeightForWidth(checkBox_hexSend->sizePolicy().hasHeightForWidth());
        checkBox_hexSend->setSizePolicy(sizePolicy1);
        checkBox_hexSend->setCheckable(true);

        horizontalLayout_4->addWidget(checkBox_hexSend);

        label_6 = new QLabel(centralWidget);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        horizontalLayout_4->addWidget(label_6);

        spinBox_timeout = new QSpinBox(centralWidget);
        spinBox_timeout->setObjectName(QString::fromUtf8("spinBox_timeout"));
        spinBox_timeout->setMinimum(1);
        spinBox_timeout->setMaximum(1000);
        spinBox_timeout->setValue(10);

        horizontalLayout_4->addWidget(spinBox_timeout);

        label_7 = new QLabel(centralWidget);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        horizontalLayout_4->addWidget(label_7);

        checkBox_timing = new QCheckBox(centralWidget);
        checkBox_timing->setObjectName(QString::fromUtf8("checkBox_timing"));
        sizePolicy1.setHeightForWidth(checkBox_timing->sizePolicy().hasHeightForWidth());
        checkBox_timing->setSizePolicy(sizePolicy1);

        horizontalLayout_4->addWidget(checkBox_timing);

        spinBox_timing = new QSpinBox(centralWidget);
        spinBox_timing->setObjectName(QString::fromUtf8("spinBox_timing"));
        QSizePolicy sizePolicy4(QSizePolicy::Minimum, QSizePolicy::Fixed);
        sizePolicy4.setHorizontalStretch(0);
        sizePolicy4.setVerticalStretch(0);
        sizePolicy4.setHeightForWidth(spinBox_timing->sizePolicy().hasHeightForWidth());
        spinBox_timing->setSizePolicy(sizePolicy4);
        spinBox_timing->setMinimumSize(QSize(60, 0));
        spinBox_timing->setMinimum(1);
        spinBox_timing->setMaximum(1000000);
        spinBox_timing->setValue(1000);

        horizontalLayout_4->addWidget(spinBox_timing);

        label = new QLabel(centralWidget);
        label->setObjectName(QString::fromUtf8("label"));
        sizePolicy1.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy1);

        horizontalLayout_4->addWidget(label);

        checkBox_addCRC = new QCheckBox(centralWidget);
        checkBox_addCRC->setObjectName(QString::fromUtf8("checkBox_addCRC"));
        sizePolicy1.setHeightForWidth(checkBox_addCRC->sizePolicy().hasHeightForWidth());
        checkBox_addCRC->setSizePolicy(sizePolicy1);

        horizontalLayout_4->addWidget(checkBox_addCRC);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout_4);

        textEdit_send = new QTextEdit(centralWidget);
        textEdit_send->setObjectName(QString::fromUtf8("textEdit_send"));
        sizePolicy2.setHeightForWidth(textEdit_send->sizePolicy().hasHeightForWidth());
        textEdit_send->setSizePolicy(sizePolicy2);

        verticalLayout_2->addWidget(textEdit_send);

        pushButton_send = new QPushButton(centralWidget);
        pushButton_send->setObjectName(QString::fromUtf8("pushButton_send"));
        sizePolicy1.setHeightForWidth(pushButton_send->sizePolicy().hasHeightForWidth());
        pushButton_send->setSizePolicy(sizePolicy1);
        pushButton_send->setLayoutDirection(Qt::LeftToRight);

        verticalLayout_2->addWidget(pushButton_send);


        horizontalLayout_3->addLayout(verticalLayout_2);


        verticalLayout_3->addLayout(horizontalLayout_3);

        MainWindow->setCentralWidget(centralWidget);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);

        comboBox_spDataBits->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Modbus Debugger V1.0.0", nullptr));
        pushButton_refreash->setText(QCoreApplication::translate("MainWindow", "\345\210\267\346\226\260\350\256\276\345\244\207", nullptr));
        pushButton_clear->setText(QCoreApplication::translate("MainWindow", "\346\270\205\351\231\244", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "\351\200\232\344\277\241\350\256\276\347\275\256", nullptr));
        label_serialport->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\344\270\262\345\217\243:     ", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\346\263\242\347\211\271\347\216\207:     ", nullptr));
        comboBox_spDataBits->setItemText(0, QCoreApplication::translate("MainWindow", "5", nullptr));
        comboBox_spDataBits->setItemText(1, QCoreApplication::translate("MainWindow", "6", nullptr));
        comboBox_spDataBits->setItemText(2, QCoreApplication::translate("MainWindow", "7", nullptr));
        comboBox_spDataBits->setItemText(3, QCoreApplication::translate("MainWindow", "8", nullptr));

        comboBox_spDataBits->setCurrentText(QCoreApplication::translate("MainWindow", "8", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "\350\256\276\345\244\207\347\261\273\345\236\213:     ", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\346\240\241\351\252\214\344\275\215:     ", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\346\225\260\346\215\256\344\275\215:     ", nullptr));
        comboBox_spStopBits->setItemText(0, QCoreApplication::translate("MainWindow", "1", nullptr));
        comboBox_spStopBits->setItemText(1, QCoreApplication::translate("MainWindow", "1.5", nullptr));
        comboBox_spStopBits->setItemText(2, QCoreApplication::translate("MainWindow", "2", nullptr));

        label_4->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242\344\275\215:     ", nullptr));
        comboBox_deviceType->setItemText(0, QCoreApplication::translate("MainWindow", "\350\231\232\346\213\237\344\270\262\345\217\243", nullptr));

        comboBox_spParity->setItemText(0, QCoreApplication::translate("MainWindow", "\346\227\240\346\240\241\351\252\214", nullptr));
        comboBox_spParity->setItemText(1, QCoreApplication::translate("MainWindow", "\345\245\207\346\240\241\351\252\214", nullptr));
        comboBox_spParity->setItemText(2, QCoreApplication::translate("MainWindow", "\345\201\266\346\240\241\351\252\214", nullptr));

        label_indicatorLight->setText(QString());
        pushButton_open->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200", nullptr));
        pushButton_close->setText(QCoreApplication::translate("MainWindow", "\345\205\263\351\227\255", nullptr));
        checkBox_hexShow->setText(QCoreApplication::translate("MainWindow", "HEX\346\230\276\347\244\272", nullptr));
        pushButton_save->setText(QCoreApplication::translate("MainWindow", "\344\277\235\345\255\230\346\225\260\346\215\256", nullptr));
        checkBox_hexSend->setText(QCoreApplication::translate("MainWindow", "HEX\345\217\221\351\200\201", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\345\210\206\345\214\205\346\230\276\347\244\272\357\274\214\350\266\205\346\227\266\346\227\266\351\227\264", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "ms", nullptr));
        checkBox_timing->setText(QCoreApplication::translate("MainWindow", "\345\256\232\346\227\266\345\217\221\351\200\201", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "ms/\346\254\241", nullptr));
        checkBox_addCRC->setText(QCoreApplication::translate("MainWindow", "\350\207\252\345\212\250\346\267\273\345\212\240Modbus-CRC16", nullptr));
        pushButton_send->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
