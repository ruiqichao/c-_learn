// test_class_delegation.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
using namespace std;
//组合 Logger 组合LogFac 
class Logger 
{
public:
    Logger() { cout << "Create Logger\n"; }
    ~Logger() { cout << "Drop Logger\n"; }
};
class LogFac //日志工程 单件模式
{
public:
    static LogFac& Instance()
    {
        static LogFac fac;
        return fac;
    }
    ~LogFac() { cout << "Drop LogFac\n"; }
private: //单件构造放私有
    LogFac() { cout << "Create LogFac\n"; }
    Logger logger_;
};


int main()
{
    LogFac::Instance();
    //LogFac fac;
}
