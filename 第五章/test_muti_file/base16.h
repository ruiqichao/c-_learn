/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

//保证单个cpp中只会引用一次
// 支持msvc gcc clang
#pragma once	//编译效率更高
#ifndef BASE16_H //兼容性更好
#define BASE16_H

//声明全局变量
extern int gcount;
//不要在.h中定义全局变量
//int x;
int TestFunc(int, int x, int y = 10);

//C语言函数
extern "C" void TestC();
extern "C"
{
	void TestFuncC();
}
 

#endif