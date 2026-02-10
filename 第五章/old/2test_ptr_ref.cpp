// test_ptr_ref.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;

//指针和引用
int main()
{
    int x{ 10 };
    cout << "===========x===========" << endl;
    cout << x << endl;  //值
    cout << &x << endl; //指针
    //定义指针变量
    int* p{ &x }; //p存放了x的内存地址
    cout << "===========p===========" << endl;
    cout << *p << endl; //存放内存地址中的值x
    cout << p << endl;  //存放的指针&x
    cout << &p << endl;//指针变量p本身也在栈区分配
    (*p)++;
    cout << "(*p)++ x = " << x << endl;
    cout << "*p = " << *p << endl;

    //引用 别名 
    int& ref{x};  //必须初始化
    cout << "===========ref===========" << endl;
    cout << ref << endl;
    cout << &ref << endl;
    ref++;
    cout << "ref++ x = " << x << endl;


}
