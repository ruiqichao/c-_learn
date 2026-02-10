/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include "base16.h"
#include <iostream>
using namespace std;
//全局变量定义
int gcount;

//函数定义 声明有默认值，定义不要设置

int TestFunc(int index, int x, int y)
{
    cout << index << " " << x 
        << ":" << y << endl;
    return 0;
}