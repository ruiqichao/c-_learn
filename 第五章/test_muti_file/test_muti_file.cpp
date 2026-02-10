// test_muti_file.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>

#include "base16.h"
extern "C"
{
//引用c语言头文件 #include 
}

using namespace std;
int main()
{
	gcount++;
	cout << gcount << endl;
	TestFunc(1, 2);
	TestC();
	TestFuncC();
}