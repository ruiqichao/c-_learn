/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include "base16.h"
int gcount;

//有声明,定义不能设置默认参数
int TestFunc(int, int x, int y)
{
	return 0;
}
extern "C" void TestC()
{

}
extern "C"
{
	void TestFuncC()
	{

	}
}