// template_extend.cpp 
#include <iostream>
#include<queue>
#include <mutex>
#include<sstream>
using namespace std;

//模板继承
template<class T>
class Base
{
public:
	Base() = default;
	Base(T v) : value_(v) {}
	void Show() const
	{
		cout << "Base class template show function." << endl;
	};
private:
	T value_;
};
template<class T>
class C1 :public Base<T>
{
public:
	using Base<T>::Base; // 继承基类的构造函数
};

class C2 :public Base<int>
{
public:
	using Base<int>::Base; // 继承基类的构造函数
};

//线程安全queue
template<class T>
class SQueue :public queue<T>
{
public:
	SQueue() = default;
	void push(const T& value)
	{
		lock_guard<mutex> lock(mtx_);
		queue<T>::push(value);
	}
	void pop()
	{
		lock_guard<mutex> lock(mtx_);
		queue<T>::pop();
	}
	T front()
	{
		lock_guard<mutex> lock(mtx_);
		return queue<T>::front();
	}
private:
	mutex mtx_;
};

class XStream :public ostream
{
public:
	XStream(streambuf* sb) :ostream(sb) {}
	~XStream() {}
	void SetBuf(streambuf* sb)
	{
		set_rdbuf(sb);
	}
};

static XStream logstr(cout.rdbuf());


int main()
{
	stringstream ss;
	logstr.SetBuf(ss.rdbuf());
	queue<int> q1;
	q1.push(1);
	q1.push(33);
	q1.pop();
	SQueue<int> q2;
	q2.push(1);
	q2.push(2);
	q2.push(3);
	while (!q2.empty())
	{
		cout << q2.front() << endl;
		q2.pop();
	}
	

	C1<int> c1;
	C1<int> c11(123);
	c1.Show();
	C2 c2;
	c2.Show();
}
