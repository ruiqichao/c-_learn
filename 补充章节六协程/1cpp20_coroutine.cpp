// cpp20_coroutine.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <coroutine>
#include <string>
using namespace std;
template<typename T>
class Task
{
public:
	struct promise_type
	{
		promise_type() 
		{
			cout << "1 promise_type 构造函数" << endl;
		}
		~promise_type()
		{
			cout << "7 promise_type 析构函数" << endl;
		}
		auto get_return_object()
		{
			cout << "2 get_return_object" << endl;
			return Task{};
		}
		std::suspend_never initial_suspend()
		{
			cout << "4 initial_suspend" << endl;
			return {};
		}
		std::suspend_never final_suspend() noexcept
		{
			cout << "6 final_suspend" << endl;
			return {};
		}
		void unhandled_exception()
		{
			cout << "unhandled_exception" << endl;
		}
		void return_void()
		{
			cout << "5 return_void" << endl;
		}
	};
	Task() 
	{
		cout << "3 Task 构造函数" << endl;
	}
	~Task()
	{
		cout << "8 Task 析构函数" << endl;
	}
};

Task<string> TestCoroutine()
{
	cout << "TestCoroutine 开始" << endl;
	co_return;
	cout << "TestCoroutine 结束 不会被调用" << endl;
}
int main()
{
	auto task = TestCoroutine();
	cout << "after TestCoroutine" << endl;
}

