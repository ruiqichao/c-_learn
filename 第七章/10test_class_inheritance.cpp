// test_class_inheritance.cpp
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
#include <string>
using namespace std;
//基类 父类
class Base
{
public:
    Base() { cout << "Create Base " << endl; }
    ~Base() { cout << "Drop Base " << endl; }
    void BaseFun() { cout << "call BaseFun\n"; }
    int index{ 0 };
    int x{0};
    int y{0};
protected: //自己和派生类
    int pid{ 0 };
    void PFunc() {};
private://自己
    int pri{ 0 };
};

//派生类A 继承了Base 成员变量和函数
//内存分配 基类成员在前面
// 4        4   4   4
//[index][x][y][a_index]
class A :public Base
{
public:
    A() { cout<< "Create A " << endl; }
    ~A() { cout << "Drop A "  << endl; }
    void AFunc() { cout << "A Func" << endl; }
    int a_index{ 0 };
};
//保护继承 Base的public变派生类的protected
class ProClass :protected Base
{
public:
    ProClass() 
    { 
        this->index++;  //pub
        this->pid++;    //pro
        PFunc();
    }
    int pro_index{ 0 };
};
class ProClassChild :public ProClass
{
public://可以访问Base的pub和pro
    ProClassChild() { this->PFunc(); }
};
//基类的pub和pro都变为pri
class PriClass :private Base
{
public:
    PriClass() { this->PFunc(); }
};
class PriClassChild:public PriClass
{//不能访问Base中的任何成员
    PriClassChild(){}
};

int main()
{
    {
        ProClass pc;
        pc.pro_index;
    }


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
