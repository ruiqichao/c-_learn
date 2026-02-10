/////////////////////////////////////////////////////////////////////////////
//// 第三章开始逻辑了-有了分歧怎么办
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////
#include <iostream>
using namespace std;
//测试枚举类型
//传统枚举类型
enum 枚举类型名
{
    枚举值1,   //默认0
    枚举值2,   //1
    枚举值3,   //2
    枚举值4 = 1000,   
    枚举值5,
};
enum Status
{
    PLAY,
    PAUSE,
    STOP,
};

//c++11之后支持的枚举
enum class LogLevel
{
    DEBUG,
    INFO,
    ERROR,
    FATAL
};
int main()
{
    LogLevel level{ LogLevel::DEBUG };
    cout << "level = " << (int)level << endl;
    cout << (int)LogLevel::FATAL << endl;
    level = LogLevel::FATAL;
    if (LogLevel::FATAL == level)
    {
        cout << "FATAL" << endl;
    }
    LogLevel confLevel{ LogLevel::INFO };
    if (level >= confLevel)
        cout << "log view" << endl;




    Status status{STOP};
    if (status == 2)
    {
        status = PLAY;
    }
    cout << "status = " << status << endl;
    if (status == PLAY)
    {
        cout << "Playing" << endl;
    }


    枚举类型名 ev1{ 枚举值1 };
    cout << "ev1 = " << ev1 << endl;
    cout << "枚举值2 = " << 枚举值2 << endl;
    cout << "枚举值3 = " << 枚举值3 << endl;
    cout << "枚举值4 = " << 枚举值4 << endl;
    cout << "枚举值5 = " << 枚举值5 << endl;
}
