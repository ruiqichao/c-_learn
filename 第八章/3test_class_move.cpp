// test_class_move.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第八章 危险的根源-堆内存-用新方法来解决
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <string>
using namespace std;
//移动语义测试
//vector
class Data
{
public:
    Data() { cout << "Create Data" << endl; }
    Data(const Data& d) { cout << "Copy Data" << endl; }
    ~Data() { cout << "Drop Data" << endl; }
};
void TestData(vector<Data> d)
{
    cout << "In TestData " << d.size() << endl;
}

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

    String(const char* str="")
    {
        cout << "Create String:" << str << endl;
        size_ = strlen(str);
        if (size_ == 0)return;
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
    //移动构造函数
    String(String&& str)
    {
        cout << "Move String" << endl;
        str_ = str.str_;
        size_ = str.size_;
        str.str_ = nullptr;
        str.size_ = 0;
    }
    const char* c_str()
    {
        if (!str_)return "";
        return str_;
    }
private:
    char* str_{ nullptr };
    int size_{ 0 };
};


int main()
{
    {
        String str1("test string 001");
        String str2 = str1;
        cout << "str1 = " << str1.c_str() << endl;
        cout << "str2 = " << str2.c_str() << endl;
        String str3{ move(str2) };//str2的堆内存移到str3
        cout << "str1 = " << str1.c_str() << endl;
        cout << "str2 = " << str2.c_str() << endl;
        cout << "str3 = " << str3.c_str() << endl;
        //String str4;
       //str4 = move(str3);
    }
    getchar();
    {
        vector<Data> datas(3); //创建三个Data对象
        TestData(move(datas));//move转为右值引用
        cout << "after move " << datas.size() << endl;
    }
}
