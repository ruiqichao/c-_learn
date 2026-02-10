// test_class_constructor.cpp
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
using namespace std;
class MyClass
{
public:
    MyClass()//构造函数 函数名是类名
    {
        cout << "Create MyClass" << endl;
    }
    ~MyClass() //析构函数
    {
        cout << "Drop MyClass" << endl;
    }
};
//MyClass::MyClass(){}
MyClass mcg; //全局对象 构造在main之前调用
int main()
{
    cout << "begin main" << endl;
    static MyClass mcs; //静态局部 构造第一次执行

    {
    MyClass mc1; //调用MyClass构造函数
    MyClass mc2;
    getchar();
    }//出了作用域 调用栈区对象的析构
    getchar();
}