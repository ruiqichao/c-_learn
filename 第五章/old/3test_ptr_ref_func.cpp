// test_ptr_ref_func.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

void TestPara(const int x, const int y)
{
    cout << "TestPara:" << x << ":" << y << endl;
    cout << "addr:" << &x << ":" << &y << endl;
}

//1 指针和引用作为参数，减少复制,不修改
void TestParaPtr(const int *x,const int *y)
{
    cout << "TestParaPtr:" << *x << ":" << *y << endl;
    cout << "addr:" << x << ":" << y << endl;
}

void TestParaRef(const int &x,const int &y)
{
    cout << "TestParaRef:" << x << ":" << y << endl;
    cout << "addr:" << &x << ":" << &y << endl;
}

//2 使用引用和指针，实现返回多参数。
void GetPosPtr(int* x, int* y)
{
    *x = 800;
    *y = 600;
}
void GetPosRef(int& x, int& y)
{
    x = 640;
    y = 480;
}
//指针和引用在返回值中的作用
//返回内部空间
//全局变量 全局静态变量 堆区变量
// 引用和指针都不能返回栈区变量
int* GetPosPtr()
{
    //局部静态变量
    static int pos{ 0 };
    int x{ 0 };
    //return &x; //错误 不能返回栈区变量
    return &pos;
}
int& GetPosRef()
{
    //局部静态变量
    static int pos{ 0 };
    int x{ 0 };
    //return x; //错误 不能返回栈区变量
    return pos;
}


int main()
{
    int x = 1920;
    int y = 1080;
    cout << "main:" << x << ":" << y << endl;
    cout << "addr:" << &x << ":" << &y << endl;
    TestPara(x, y);
    TestParaPtr(&x,&y);
    TestParaRef(x, y);
    GetPosPtr(&x, &y);
    cout << "GetPosPtr:" << x << ":" << y << endl;
    GetPosRef(x, y);
    cout << "GetPosRef:" << x << ":" << y << endl;

    auto pos = GetPosPtr();
    cout << "pos = " << *pos << endl;
    (*pos)++;
    pos = GetPosPtr();
    cout << "pos = " << *pos << endl;
    //auto 不能直接推导出引用，指针可以
    auto &rpos = GetPosRef();
    cout << "rpos = " << rpos << endl;
    rpos += 10;
    auto &rpos2 = GetPosRef();
    cout << rpos2 << endl;
}
