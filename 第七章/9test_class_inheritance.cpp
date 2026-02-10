// test_class_inheritance.cpp
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
//基类 父类
class Base
{
public:
    Base() { cout << "Create Base" << endl; }
    ~Base() { cout << "Drop Base" << endl; }
    void BaseFun() { cout << "call BaseFun\n"; }
    int index{ 0 };
    int x{0};
    int y{0};
};

//派生类A 继承了Base 成员变量和函数
//内存分配 基类成员在前面
// 4        4   4   4
//[index][x][y][a_index]
class A :public Base
{
public:
    A() { cout << "Create A" << endl; }
    ~A() { cout << "Drop A" << endl; }
    void AFunc() { cout << "A Func" << endl; }
    int a_index{ 0 };
};
int main()
{
    Base b;
    cout << sizeof(b) << ":" << &b << endl;
    {
        cout << "=======A begin========\n";
        A a1;
    }
    cout << "=======A end  ========\n";

    A a1;
    a1.index++;
    //派生类访问基类的成员变量和函数
    cout << "a1.index = " << a1.index << endl;
    cout << "a1.BaseFun():";
    a1.BaseFun();
    a1.AFunc();
    a1.a_index++;
    cout << sizeof(a1) << ":" << &a1 << endl;
    cout <<"&a1.index:"<< (long long) & a1.index << endl;
    cout << "&a1.a_index:" << (long long)&a1.a_index << endl;
    cout << "&a1:" << (long long)&a1 << endl;
}
