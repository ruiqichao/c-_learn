// test_arr_function.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
#include <vector>
using namespace std;

//函数与数组和引用
//数组经过函数传参变为指针
// 返回数组用指针 要确保生命周期
//int datas[]
// int *datas
// int datas[10]
//没法获得大小
int * TestBaseArr(int datas[],
	int size)
{
	cout << sizeof datas << endl;
	cout << "TestBaseArr size = "
		<< size << endl;
	int arr[10]; //不能传出
	return datas;
}





//数组引用作为参数
using ArrType = int[10];
ArrType &TestBaseArrRef(int (&datas)[10])
{
	cout << "TestBaseArrRef:"
		<<sizeof datas << endl;
	return datas;
}
//函数与vector数组和引用
vector<int> TestVector(vector<int> vdatas)
{
	cout << "===begin TestVector===\n";
	cout << "vdatas :" << vdatas.data() << endl;
	cout << vdatas.size() << endl;
	for (auto& d : vdatas)
		cout << d << " ";
	cout << endl;
	cout << "===end TestVector===\n";
	return vdatas; //优化不复制 可直接返回栈区vector
}
vector<int> TestVectorRef(vector<int> &vdatas)
{
	cout << "===begin TestVectorRef===\n";
	cout << "vdatas :" << vdatas.data() << endl;
	cout << vdatas.size() << endl;
	for (auto& d : vdatas)
		cout << d << " ";
	cout << endl;
	cout << "===end TestVectorRef===\n";
	return vdatas; //返回引用对象会复制
}
int main()
{
	int datas[10] = { 1,2,3,4,5 };
	cout << sizeof datas << endl;
	TestBaseArr(datas, 
		sizeof(datas) / sizeof(int));
	auto &re = TestBaseArrRef(datas);
	cout << "size of return " 
		<< sizeof re << endl;

	vector<int> vdatas{ 11,22,33,4,5 };
	cout << "main :" << vdatas.data() << endl;
	auto rdatas = TestVector(vdatas);
	cout << "rdatas :" << rdatas.data() << endl;
	auto mdatas = TestVector(move(vdatas));
	cout << "mdatas :" << mdatas.data() << endl;
	cout << "vdatas :" << vdatas.size() << endl;


	{
		cout << "------------ref------------\n";
		vector<int> vdatas{ 11,22,33,4,5 };
		cout << "main :" << vdatas.data() << endl;
		auto mdatas = TestVectorRef(vdatas);
		cout << "mdatas :" << mdatas.data() << endl;
		cout << "vdatas :" << vdatas.size() << endl;
	}



}


