#ifndef JSONCONFIG_H
#define JSONCONFIG_H
#include "sysconfig.h"

//继承SysConfig，并重载读写配置Json文件
class JsonConfig : public SysConfig
{
	friend class SysConfig;
private:
    JsonConfig();
public:
    virtual ~JsonConfig();
	void readConfig();
	void writeConfig();  
};

#endif // JSONCONFIG_H
