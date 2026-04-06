#ifndef EXTSERIALPORTCANDEVICE_H
#define EXTSERIALPORTCANDEVICE_H

#include "abstractmodbusdevice.h"
#include "./Global/QSerialPort/qserialport.h"

//主要是设置参数，重载抽象类AbstractModbusDevice ，负责读取接收到的数据以及写入数据
class ExtSerialPortModbusDevice : public AbstractModbusDevice
{
    Q_OBJECT
public:
    explicit ExtSerialPortModbusDevice(QObject *parent = 0);
    explicit ExtSerialPortModbusDevice(const QString& spName,
                                 int spBaudRate = 38400,
                                 QObject *parent = 0);
    void setSerialPort(const QString& spName);
    bool setBaudrate(int nBaudrate);
    bool setDataBits(ModbusDataBits dataBits);
    bool setStopBits(ModbusStopBits stopBits);
    bool setParityBits(ModbusParityBits parityBits);


    bool open();
    void close();

    //重载
    int recvData(char* buf, int maxSize);
    int sendData(const QByteArray &datas);
protected:
    void initDevice();

private:
    QextSerialPort  m_serialPort;
    QString         m_spName;       //串口名称
};

#endif // EXTSERIALPORTCANDEVICE_H
