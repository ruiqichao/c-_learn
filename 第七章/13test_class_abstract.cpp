// test_class_abstract.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 七 想要写成符合人类的思维的代码 -面向对象
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////


#include <iostream>
using namespace std;
class XThread
{
public: //纯虚函数 XThread为抽象类
    virtual void Run() = 0;
    void Start() { Run(); }
    virtual ~XThread() { cout << "Drop XThread!" << endl; }
};//不实现基类的纯虚函数 就变为抽象类
struct XData
{
    int x{ 0 };
};
class XTask:public XThread
{
public:
    ~XTask() { cout << "Drop XTask" << endl; }
private:
    void Run() override 
    { cout << "XTask Run" << endl; }

};
int main()
{
    //XThread xt; //抽象类无法实例化
    {
    XTask task;
    task.Start();
    }
    {
        auto xt = new XTask();
        delete xt;
        cout << "---------------\n";
        XThread *task = new XTask();
        delete task;
    }
 }