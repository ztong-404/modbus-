
#include "qserialbase.h"

/*!
\class QextSerialBase
\version 1.1.1
A common base class for Win_QextSerialBase, Posix_QextSerialBase and QextSerialPort.
*/

QMutex* QextSerialBase::mutex=NULL;
unsigned long QextSerialBase::refCount=0;

QextSerialBase::QextSerialBase()
 : QIODevice()
{

#ifdef _TTY_WIN_
    setPortName("COM1");

#elif defined(_TTY_IRIX_)
    setPortName("/dev/ttyf1");

#elif defined(_TTY_HPUX_)
    setPortName("/dev/tty1p0");

#elif defined(_TTY_SUN_)
    setPortName("/dev/ttya");

#elif defined(_TTY_DIGITAL_)
    setPortName("/dev/tty01");

#elif defined(_TTY_FREEBSD_)
    setPortName("/dev/ttyd1");

#else
    setPortName("/dev/ttyS0");
#endif

    construct();
}

/*!
\fn QextSerialBase::QextSerialBase(const QString & name)
Construct a port and assign it to the device specified by the name parameter.
*/
QextSerialBase::QextSerialBase(const QString & name)
 : QIODevice()
{
    setPortName(name);
    construct();
}

QextSerialBase::~QextSerialBase()
{
    refCount--;
    if (mutex && refCount==0) {
        delete mutex;
        mutex=NULL;
    }
}

void QextSerialBase::construct()
{
    Settings.BaudRate=BAUD115200;
    Settings.DataBits=DATA_8;
    Settings.Parity=PAR_NONE;
    Settings.StopBits=STOP_1;
    Settings.FlowControl=FLOW_HARDWARE;
    Settings.Timeout_Sec=0;
    Settings.Timeout_Millisec=500;
    {
        mutex=new QMutex( QMutex::Recursive );
    }
    if (!mutex)
    refCount++;

	setOpenMode(QIODevice::NotOpen);
}

void QextSerialBase::setPortName(const QString & name)
{
    port = name;
}

QString QextSerialBase::portName() const
{
    return port;
}

BaudRateType QextSerialBase::baudRate(void) const
{
    return Settings.BaudRate;
}

DataBitsType QextSerialBase::dataBits() const
{
    return Settings.DataBits;
}

ParityType QextSerialBase::parity() const
{
    return Settings.Parity;
}

StopBitsType QextSerialBase::stopBits() const
{
    return Settings.StopBits;
}

FlowType QextSerialBase::flowControl() const
{
    return Settings.FlowControl;
}

bool QextSerialBase::isSequential() const
{
	return true;
}

bool QextSerialBase::atEnd() const
{
    if (size()) {
        return true;
    }
    return false;
}

qint64 QextSerialBase::readLine(char * data, qint64 maxSize)
{
    qint64 numBytes = bytesAvailable();
    char* pData = data;

	if (maxSize < 2)	//maxSize must be larger than 1
		return -1;

    /*read a byte at a time for MIN(bytesAvail, maxSize - 1) iterations, or until a newline*/
    while (pData<(data+numBytes) && --maxSize) {
        readData(pData, 1);
        if (*pData++ == '\n') {
            break;
        }
    }
    *pData='\0';

    /*return size of data read*/
    return (pData-data);
}

/*
Error                           Explanation
---------------------------     -------------------------------------------------------------
E_NO_ERROR                      No Error has occured
E_INVALID_FD                    Invalid file descriptor (port was not opened correctly)
E_NO_MEMORY                     Unable to allocate memory tables (POSIX)
E_CAUGHT_NON_BLOCKED_SIGNAL     Caught a non-blocked signal (POSIX)
E_PORT_TIMEOUT                  Operation timed out (POSIX)
E_INVALID_DEVICE                The file opened by the port is not a character device (POSIX)
E_BREAK_CONDITION               The port detected a break condition
E_FRAMING_ERROR                 The port detected a framing error
                                (usually caused by incorrect baud rate settings)
E_IO_ERROR                      There was an I/O error while communicating with the port
E_BUFFER_OVERRUN                Character buffer overrun
E_RECEIVE_OVERFLOW              Receive buffer overflow
E_RECEIVE_PARITY_ERROR          The port detected a parity error in the received data
E_TRANSMIT_OVERFLOW             Transmit buffer overflow
E_READ_FAILED                   General read operation failure
E_WRITE_FAILED                  General write operation failure
\endverbatim
*/
ulong QextSerialBase::lastError() const
{
    return lastErr;
}
