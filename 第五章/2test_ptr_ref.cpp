// test_ptr_ref.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
using namespace std;
int main()
{
	int x{ 10 };
	cout << "x = " << x << endl;
	cout << "&x = " << &x << endl;
	//int* ptr2;
	//cout << "ptr2 = " << ptr2 << endl;
	int* ptr = nullptr;  //空指针
	int* p { &x }; //变量p存储了x的地址
	cout << "============p============" << endl;
	cout <<"*p = "<< *p << endl;
	cout << "p = " << p << endl;
	cout << "&p = " << &p << endl;
	(*p)++;
	cout << "x = " << x << endl;

	int& ref{ x };//引用必须初始化
	cout << "------ref-------" << endl;
	cout << "ref = " << ref << endl;
	cout << "&ref = " << &ref << endl;
	ref++;
	cout << "x = " << x << endl;
}
