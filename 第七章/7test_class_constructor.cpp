// test_class_constructor.cpp
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <string>
using namespace std;
class MyClass
{
public:
    MyClass()//构造函数 函数名是类名
       //2 构造函数的成员初始化器列表
        :begin_{2} ,
        name_{"myclass"}
    {
        //3 构造函数中赋值
        name_ = name_ +  to_string(index_);
        cout << "Create MyClass " <<index()
            <<" "<< name_ << endl;
    }
    ~MyClass() //析构函数
    {
        cout << "Drop MyClass " << index()
            << " " << name_ << endl;
    }
    int index() { return index_; }
    void set_index(int i) { index_ = i; }
private: //不要开放任何成员变量到public
    //1 默认成员初始化器
    string name_;
    int begin_{ 1 };
    int index_{ begin_+count_++ };
    static int count_;
};
int MyClass::count_{ 0 };

//MyClass::MyClass(){}
//MyClass mcg; //全局对象 构造在main之前调用
int main()
{
    cout << "begin main" << endl;
    //////////////////////////////////////////////
    //对象成员变量初始化
    {
    MyClass mcarr[3];
    }
    getchar();

    //////////////////////////////////////////////
    //堆区 动态内存构造析构测试
    cout << "堆区 动态内存构造析构测试" << endl;
    {
        //创建动态对象
        MyClass* mcp1 = new MyClass();
        delete mcp1; //调用析构函数 只释放空间不改变指针值
        mcp1 = nullptr; //指针清空用nullptr
        delete mcp1;//delete nullptr没有问题

        auto mcp2 = new MyClass; //内存泄漏
        //程序退出会释放，但不调用析构函数
    }




    //////////////////////////////////////////////
    //栈区构造析构测试
    /*
    static MyClass mcs; //静态局部 构造第一次执行

    {
    MyClass mc1; //调用MyClass构造函数
    MyClass mc2;
    getchar();
    }//出了作用域 调用栈区对象的析构
    getchar();
    */
}