// testfunction.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
//函数定义
// 返回值类型 函数名(形参类型 变量名，。。。){函数代码块}
bool View(int index)
{
    cout << "call View(" << index << ")" << endl;
    return true;
}
//函数参数  形参 实参
//参数可以是 0到多个  逗号隔开
// void无 参数void可以省略
//void TestVoid()
void TestVoid(void)
{
    cout << "TestVoid(void)" << endl;
}
//形参 w和h 实参复制给形参 栈区生产形参变量
void SetSize(int w, int h)
{
    w += 1;
    cout << w << ":" << h << endl;
    cout << (long long)&w << ":" << (long long)&h << endl;
}
//返回值 只能有0~1个
int GetWidth()
{
    int w = 1024; //栈区变量
    return w;     //类似break 复制w变量的值给返回值变量
    w++;//不会运行
}
//c++11自定推导返回值
auto GetPosX()
{
    return 1.3;
}

//全局变量 进入main函数前申请空间
int gcount = 0;

//声明周期是全局 作用域仅限于本文件
//静态全局变量  进入main函数前申请空间
static int scount = 0;

int TestVer(int x, int y) //局部变量 x y
{

    //局部静态变量 生命周期
    static int count{ 0 }; //第一次运行时申请空间

    gcount++; //可以访问全局变量
    scount++; //本文将可以访问静态全局变量
    count++;


    cout << "gcount = " << gcount << endl;
    cout << "scount = " << scount << endl;
    cout << "count = " << count << endl;
    int re = x + y; //局部变量 re
    return re; //局部变量 返回值
}


int main()
{
    auto width = GetWidth();
    cout << GetWidth() << endl;
    cout << "width = " << width << endl;
    int w{ 1920 };
    int h{ 1080 };
    cout << (long long) & w << ":" << (long long)&h << endl;
    //实参 w h
    SetSize(w, h);
    cout << w << ":" << h << endl;
    auto re = View(100);
    cout << "re =" << re << endl;
    TestVoid();

    TestVer(100, 200);
    TestVer(200, 300);
    TestVer(300, 400);
}