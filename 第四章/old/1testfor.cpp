// testfor.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第四章批量处理任务开始了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
int main()
{
    //循环语法
     
    for (int i = 0;/*初始化*/ i < 10;/*条件*/ i++/*迭代*/)
    {
        //true代码块
        cout << "i = " << i << endl;
    }
    for (int i = 0; i < 10; i += 2)
        cout << "[" << i << "]";
    cout << endl;

    //continue break用法
    for (int i = 0; i < 100; i++)
    {
        if (i > 50)break; //break 直接跳出for循环
        cout << "(" << i << ")" ;
        if ((i+1) % 10 == 0) // %取余
        {
            cout << endl;
            continue;//跳出本次循环，执行迭代代码
        }
        cout << ",";
    }
    cout << endl;
    //for循环嵌套
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << i << ":" << j << " ";
        }
        cout << endl;
    }
    //无限循环 不退出就是死循环
    int index = 0;
    for (;;)
    {
        if (index >= 10)break;
        cout << index << " ";
        index++;
    }
    cout << "index = " << index << endl;

}
