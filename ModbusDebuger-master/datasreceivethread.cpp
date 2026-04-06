#include "datasreceivethread.h"
#include "abstractmodbusdevice.h"
#include "databuffer.h"
#include "./Global/algorithm.h"
#include "./Global/global.h"

DatasReceiveThread::DatasReceiveThread(QObject *parent) :
    QThread(parent)
{
    n_maxSize = 0;
    m_pModbusDevice = NULL;
    m_pDataBuf = NULL;
    m_nTimeoutMS = 10;
}

DatasReceiveThread::~DatasReceiveThread()
{

}

void DatasReceiveThread::setModbusDevice(AbstractModbusDevice *pDevice)
{
    m_pModbusDevice = pDevice;
}

void DatasReceiveThread::setDataBuffer(DataBuffer *pBuf)
{
    m_pDataBuf = pBuf;
}

//数据缓存到Databuf里，
void DatasReceiveThread::run()
{
    DataInfo info;
    info.bSend = false;
    m_bRunning = true;
    char buf[1024] = {0};
    QElapsedTimer frameTimer; // 替换QDateTime，微秒级精度

    while (m_bRunning)
    {
        // 1. 接收数据 + 合法性校验
        int temp = m_pModbusDevice->recvData(buf, 1024);
        if (temp < 0 || temp > 1024) { // 处理接收错误/缓冲区溢出
            msleep(1);
            continue;
        }

        // 2. 无数据时：超时提交逻辑
        if (0 == temp)
        {
            if (info.data.size() > 0 && frameTimer.elapsed() > m_nTimeoutMS)
            {
                m_pDataBuf->appendFrame(info);
                info.data.clear();
                frameTimer.invalidate(); // 重置计时器
            }
            msleep(1);
            continue;
        }

        // 3. 有数据时：拼接 + 记录起始时间
        if (info.data.isEmpty()) {
            frameTimer.start(); // 启动计时器（微秒级）
        }
        info.data.append(QByteArray(buf, temp));
    }

    // 4. 线程退出时：提交剩余数据（避免丢失）
    if (info.data.size() > 0) {
        m_pDataBuf->appendFrame(info);
        info.data.clear();
    }
    m_bRunning = false;
}

