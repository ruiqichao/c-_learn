// cpp_noexcept.cpp 
#include <iostream>
using namespace std;
// noexcept 表示函数不会抛出异常
// 哪些函数不允许抛出异常 析构函数（默认） 移动构造
// 加不加 noexcept 有什么区别？
void HasException() 
{
	cout << "HasException" << endl;
	throw 1; // 抛出异常
}
void NoException() noexcept
{
	cout << "No Exception" << endl;
	//throw 2;// 抛出异常外部捕获不到
}
int main()
{
	try
	{
		NoException();
		HasException();
	}
	catch (...)
	{
		cout << "catch ..." << endl;
	}

}
