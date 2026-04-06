#ifndef DATABUFFER_H
#define DATABUFFER_H
#include "./Global/global.h"
#include <QDateTime>
#include<QMutex>

//负责存储数据（添加或删除）
class DataBuffer: public QObject
{
    Q_OBJECT
public:
    explicit DataBuffer(QObject* parent  = 0);
    ~DataBuffer();

    void appendFrame(const DataInfo& frame);
    void popAllFrames(QList<DataInfo>& lstFrames);

private:
    QList<DataInfo> m_lstFrameBuf;
    QMutex m_frameBufLock;
};

#endif // DATABUFFER_H
