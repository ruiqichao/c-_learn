// test_class_delegation.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <string>
using namespace std;
//组合 Logger 组合LogFac 
//接口类
class LogOutput
{
public: //日志输出
    virtual void Ouput(const string& log) = 0;
};
class LogConsoleOutput:public LogOutput
{
    void Ouput(const string& log) override
    {
        cout << log << endl;
    }
};
class Logger 
{
public:
    Logger() { cout << "Create Logger\n"; }
    ~Logger()
    { 
        delete output_;
        output_ = nullptr;
        cout << "Drop Logger\n"; 
    }
    void Write(const string& log)
    {
        output_->Ouput(log);
    }
    //设置委托
    void SetOuput(LogOutput* out) { output_ = out; }
private:
    LogOutput* output_{ nullptr };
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
    Logger logger;
    logger.~Logger(); //析构可以直接调用
    //委托
    logger.SetOuput(new LogConsoleOutput());
    logger.Write("test console log");
   
    //LogFac::Instance();
    //LogFac fac;
}
