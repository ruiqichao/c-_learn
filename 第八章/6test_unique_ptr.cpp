// test_unique_ptr.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第八章 危险的根源-堆内存-用新方法来解决
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <memory>
using namespace std;
class Data
{
public:
    Data() { cout << "create data\n"; }
    ~Data() { cout << "drop data\n"; }
    void Print() { cout << "print data\n"; }
};
int main()
{
    {
    //一 创建智能指针
    unique_ptr<Data> ptr1(new Data);
    //c++14 支持，尽量用make_unique
    //1 编译器产生更小更快的代码
    //2 减少重复类型设置
    //3 内存安全
    auto ptr2 = make_unique<Data>();

    //二 智能指针使用
    ptr2->Print();
    (*ptr2).Print();
    auto ptr2_ptr = ptr2.get();
    ptr2_ptr->Print();

    //三 智能指针修改
    auto ptr3 = make_unique<Data>();
    ptr3.reset(new Data);//释放原有空间
    ptr3.reset(nullptr);//释放空间
    {
    auto ptr4 = make_unique<Data>();
    //释放控制权
    auto ptr4_ptr = ptr4.release();
    delete ptr4_ptr;
    }
    //智能指针移动
    auto ptr5 = make_unique<Data>();
    unique_ptr<Data> ptr6 = move(ptr5);
    unique_ptr<Data> ptr7;
    ptr7 = move(ptr6);


    cout << "-----------------------" << endl;
    }

 }
