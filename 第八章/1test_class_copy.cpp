// test_class_copy.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第八章 危险的根源-堆内存-用新方法来解决
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
//测试拷贝构造函数
//自定义字符串类String
class String
{
public:
    ~String() {
        cout << "Drop String:" << size_ << endl;
        delete str_;
        str_ = nullptr;
        size_ = 0;
    }

    String(const char* str)
    {
        cout << "Create String:" << str << endl;
        size_ = strlen(str);
        str_ = new char[size_ + 1]; //+1存储\0
        memcpy(str_, str, size_ + 1);
    }
    //拷贝构造函数
    String(const String& s)
    {
        cout << "Copy String:" << s.str_ << endl;
        size_ = s.size_;
        str_ = new char[size_ + 1];
        memcpy(str_, s.str_, size_ + 1);
    }
    const char* c_str() 
    { 
        if(!str_)return ""; 
        return str_;
    }
private:
    char* str_{ nullptr };
    int size_{ 0 };
};
void TestString(String s) //函数栈区变量
{
    cout << "TestString:" << s.c_str() << endl;
}
void TestStringRef(String &s) //函数栈区变量
{
    cout << "TestStringRef:" << s.c_str() << endl;
}
class MyString
{
public:
    MyString(String &str):
        str_(str)
    {

    }
private:
    String str_;
};
int main()
{
    String str1("Test my String str1 ");
    TestString(str1);
    String str2 = str1;
    cout << "-------TestStringRef------" << endl;
    TestStringRef(str1);
    cout << "----------------------------" << endl;
    String str3("Test my String str3 ");
    MyString ms{ str3 };
}
