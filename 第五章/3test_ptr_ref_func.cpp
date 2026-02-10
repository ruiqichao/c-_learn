// test_ptr_ref_func.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
#include <string>
#include <vector>
using namespace std;
//1 指针和引用作为参数，减少复制,不修改
void TestParaPtr(const int* x, const int* y)
{
	cout << "TestParaPtr " << *x << " " << *y << endl;
	cout << x << ":" << y << endl;
}

void TestParaRef(const int& x, const int& y)
{
	//x++;
	cout << "TestParaPtr " << x << " " << y << endl;
	cout << &x << ":" << &y << endl;
}
//2 指针和引用作为参数，返回多个值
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
int *GetPosPtr()
{
	static int pos{ 0 };
	cout << "GetPosPtr pos:" << pos << endl;
	return &pos;
}
int& GetPosRef()
{
	static int pos{ 0 };
	cout << "GetPosRef pos:" << pos << endl;
	return pos;
}



int main()
{
	int x{ 99 };
	int y{ 88 };
	TestParaPtr(&x, &y);
	TestParaRef(x, y);

	GetPosPtr(&x, &y);
	cout << "x:" << x << " y:" << y << endl;

	GetPosRef(x, y);
	cout << "x:" << x << " y:" << y << endl;

	string str = "test string";
	TestStringPara("test");
	TestStringRef("test");
	TestString(str);
	TestStringRight("test string");
	TestStringRight(string("test"));

	auto res = GetPosPtr();
	(*res) += 10;
	GetPosPtr();
	auto &r2 = GetPosRef();
	r2 += 20;
	GetPosRef();

}
