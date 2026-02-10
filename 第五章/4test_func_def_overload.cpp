// test_func_def_overload.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
using namespace std;
//参数默认值 从右边开始
void TestFuncDec(int x, 
	int y = 200, 
	int z = 300)
{
	cout << "TestFuncDec "
		<< x << "," << y << ","<< z<< endl;

}
//函数声明
void Test(int x = 999);

//函数定义 如果有声明,默认参数只能在声明中定义
void Test(int x)
{
}
//重载函数，函数同名 参数不同类型或者数量
void TestOverload(void)
{
	cout << __FUNCSIG__ << endl;
}
void TestOverload(int x)
{
	cout << __FUNCSIG__ << x << endl;
}
void TestOverload(float x)
{
	cout << __FUNCSIG__ <<x<< endl;
}
void TestOverload(int x,int y)
{
	cout << __FUNCSIG__ << endl;
}

void TestNull(int)
{
	cout << __FUNCSIG__ << endl;
}
void TestNull(int *)
{
	cout << __FUNCSIG__ << endl;
}
int main()
{
	TestNull(123);
	int* ptr{ 0 };
	TestNull(ptr);
	TestNull(NULL);
	TestNull(nullptr);
	TestOverload(1.3f);
	TestOverload((float)1.3);
	TestOverload();
	TestOverload(100);
	TestOverload(1,2);
	TestFuncDec(100);
	TestFuncDec(110,210);
	TestFuncDec(120, 220,320);
}
