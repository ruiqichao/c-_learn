// test_class_explicit.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
class A
{
public:
    A(){}
    A(int){} //转换构造函数
    A(int x, int y) :x_{ x }, y_{y}
    {}
private:
    int x_{ 0 };
    int y_{ 0 };
};
void TestA(A a){}

class B {
public:
    B(){}
    explicit B(int){}//explicit必须显式转换
};
void TestB(B b) {}

int main()
{
    A a1; //调用A()
    A a2(1);//调用A(int)
    A a3(100, 100);// 调用A(int ,int);
    A a4{ 2 };
    A a5{ 200,200 };
    A* a6 = new A(300, 300);
    delete a6; a6 = nullptr;
    A* a7 = new A{ 400,400 }; delete a7;

    A a8 = 10; //隐式类型转换 
    A a9 = { 1,2 };
    a9 = 3;  //重新创建新的对象，复制给a9
    TestA(a8);
    TestA(A());
    TestA(4);
    TestA({ 3,4 });
    A a10 = (A)1; //显示转换

    B b1;
    B b2(1);
    B b3{ 2 };
    //B b4 = 3; //错误explicit不支持隐式转换
    TestB(b1);
    TestB(B());
    //TestB(4); //错误
    TestB((B)5);
    B b5 = (B)6;

}
