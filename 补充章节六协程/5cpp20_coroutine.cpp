// cpp20_coroutine.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <coroutine>
#include <string>
#include <optional>
#include<thread>
#include <queue>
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
			return Task{ coroutine_handle<promise_type>::from_promise(*this)};
		}
		std::suspend_never initial_suspend()
		{
			cout << "4 initial_suspend" << endl;
			return {};
		}
		std::suspend_always final_suspend() noexcept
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
		std::suspend_always  yield_value(T value)
		{
			cout << "yield_value: " << value << endl;
			value_ = move(value);
			return {};
		}

		T value_;
	};
	coroutine_handle<promise_type> handle()
	{
		return handle_;
	}

	std::optional<T> Next()
	{
		if (!handle_ || handle_.done())
			return std::nullopt;
		handle_.resume();
		if(handle_.done())return std::nullopt;
		return handle_.promise().value_;
	}
	Task(coroutine_handle<promise_type> handle ):handle_(handle)
	{
		cout << "3 Task 构造函数" << endl;
	}
	~Task()
	{
		cout << "8 Task 析构函数" << endl;
		if (handle_)
			handle_.destroy();
	}
private:
	coroutine_handle<promise_type> handle_;
};


Task<string> TestCoroutine(int x)
{
	cout << "TestCoroutine 开始" << endl;
	int count{ 0 };

	co_await std::suspend_always{};

	cout << "after co_wait" << endl;

	for (int i = 0; i < 10; i++)
	{
		string str = "test co_yield " + std::to_string(i + 1);
		co_yield str;
	}
	
	co_return;
	cout << "TestCoroutine 结束 不会被调用" << endl;
}

struct XEventAwait
{
	bool await_ready()
	{
		cout << "await_ready\n";
		return false;//挂起
	}
	void await_suspend(coroutine_handle<> handle)
	{
		cout << "XEvent await_suspend" << endl;

		this_thread::sleep_for(3s);
		handle.resume();
	}
	string await_resume()
	{
		cout << "await_resume" << endl;
		return "testresume";
	}

};
Task<string> TestEvent()
{
	cout << "TestEvent" << endl;
	auto re = co_await XEventAwait{};
	cout << re<<" after co_await" << endl;
}
class  MsgServer
{
public:
	std::queue<std::string> msgs_;
	coroutine_handle<> handle_;
	struct MsgAwait
	{
		MsgServer &server;
		bool await_ready()
		{
			return !server.msgs_.empty();
		}
		void await_suspend(coroutine_handle<> handle)
		{
			
			server.handle_ = handle;
		}
		string await_resume()
		{
			auto s = move(server.msgs_.front());
			server.msgs_.pop();
			return s;
		}
	};
	MsgAwait Recv()
	{
		return MsgAwait{ *this };
	}
	void Send(string msg)
	{
		msgs_.push(msg);
		if(handle_)
		handle_.resume();

	}
};
Task<string> CoServer(MsgServer& s)
{
	for (;;)
	{
		string msg = co_await s.Recv();
		cout << "recv msg:" << msg << endl;
	}
}

int main()
{
	
	{
		MsgServer server;
		auto task = CoServer(server);
		server.Send("msg 001");
		server.Send("msg 002");
		server.Send("msg 003");
		getchar();
	}
	{
		auto task = TestEvent();
		cout << "after TestEvent" << endl;
		getchar();
	}
	{
	auto task = TestCoroutine(100);
	cout << "after TestCoroutine" << endl;
	task.handle().resume();
	cout << "after co_await in main" << endl;
	while (auto line = task.Next())
	{
		cout << "main get line: " << *line << endl;
	}
	cout << "end task" << endl;
	}
	getchar();
}

