// class_exception.cpp
#include <iostream>
#include <memory>
using namespace std;
//构造函数抛出异常
struct XData
{
    XData() { cout << "Create XData\n"; }
	~XData() { cout << "Destroy XData\n"; }
};
class Base
{
public:
    Base() { cout << "Create Base\n"; }
    ~Base() { cout << "Destroy Base\n"; }
private:
    XData data_;
};
class Msg
{
public:
    Msg() { cout << 
        "Create Msg\n"; 
    throw std::exception("Msg exception"); 
    }
    ~Msg() { cout << "Destroy Msg\n"; }
};
class XDataPtr:public Base
{
public:
    XDataPtr() try:msg_()
    {
        cout << "Create XDataPtr\n";
        //ptr_ = new XData(); //内存泄漏
		ptr_ = make_unique<XData>(); //使用智能指针
        //抛出异常不会进入当前类的析构
        throw std::exception("Create XDataPtr exception!");

	}
	catch (std::exception& ex)
	{
		cout << "Create XDataPtr exception :" << ex.what() << endl;
		//默认向上（重新）抛出异常
        
        //也主动抛出新的异常
        throw 1;
		
	}
    ~XDataPtr() {
        cout << "Destroy XDataPtr\n";
        //delete ptr_;
        //ptr_ = nullptr;
    };
private:
    //XData* ptr_{ nullptr };
    unique_ptr<XData> ptr_;
    XData data_;
    Msg msg_;
};

int main()
{
    try
    {
        XDataPtr  da;
    }
    catch (std::exception &ex)
    {
        cout << "Create exception :" << ex.what() << endl;
    }
    catch (...)
    {
        cout << " exception..." << endl;
    }
}
