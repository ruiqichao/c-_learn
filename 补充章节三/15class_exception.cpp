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
class XDataPtr:public Base
{
public:
    XDataPtr()
    {
        cout << "Create XDataPtr\n";
        //ptr_ = new XData(); //内存泄漏
		ptr_ = make_unique<XData>(); //使用智能指针
        //抛出异常不会进入当前类的析构
        throw std::exception("Create XDataPtr exception!");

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

    }
}
