QT       += core gui
QT       += widgets serialport network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = ModbusDebuger
TEMPLATE = app


SOURCES += main.cpp\
        mainwindow.cpp  \
    serialportmodbusdevice.cpp \
    Global/QSerialPort/qserialbase.cpp \
    Global/QSerialPort/qserialport.cpp \
    Global/QSerialPort/qserialportrecvthread.cpp \
    Global/QSerialPort/win_qserialport.cpp \
    Global/algorithm.cpp \
    Global/global.cpp \
    Global/JsonConfig.cpp \
    Global/sysconfig.cpp \
    abstractmodbusdevice.cpp \
    datasreceivethread.cpp \
    databuffer.cpp \
    Global/highprecisiontimer.cpp

HEADERS  += mainwindow.h \
    Global/QSerialPort/qserialbase.h \
    serialportmodbusdevice.h \
    mainwindow.cpp.autosave \
    Global/QSerialPort/qserialport.h \
    Global/QSerialPort/qserialportrecvthread.h \
    Global/QSerialPort/win_qserialport.h \
    Global/algorithm.h \
    Global/global.h \
    Global/JsonConfig.h \
    Global/sysconfig.h \
    abstractmodbusdevice.h \
    modbusmaster_global.h \
    Global/highprecisiontimer.h \
    datasreceivethread.h \
    databuffer.h

unix {
    target.path = /usr/lib
    INSTALLS += target
}

FORMS    += mainwindow.ui

RESOURCES += \
    image.qrc

RC_ICONS = logo.ico
