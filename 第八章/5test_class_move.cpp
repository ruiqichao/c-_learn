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
    void Clear()
    {
        delete str_;
        str_ = nullptr;
        size_ = 0;
    }
    ~String() {
        cout << "Drop String:" << size_ << endl;
        Clear();
    }
    String& operator=(const char* str)
    {
        if (str == nullptr)return *this;
        if (str == str_)return *this;
        cout << "operator=(const char* str) String:" << str << endl;
        size_ = strlen(str);
        if (size_ == 0)return *this;
        str_ = new char[size_ + 1]; //+1存储\0
        memcpy(str_, str, size_ + 1);
        return *this;
    }
    String(const char* str="")
    {
        if (str == nullptr)return;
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
    //赋值操作符
    String& operator=(const String& s)
    {
        //对象原来空间处理
        if (this == &s)
            return *this;
        Clear();
        cout << "operator=(const String& s):" << s.str_ << endl;
        size_ = s.size_;
        str_ = new char[size_ + 1];
        memcpy(str_, s.str_, size_ + 1);
        return *this;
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
    //移动赋值操作符
    String& operator=(String&& s)
    {
        //对象原来空间处理
        if (this == &s)
            return *this;
        Clear();

        cout << "operator=(String&& s) Move String" << endl;
        str_ = s.str_;
        size_ = s.size_;
        s.str_ = nullptr;
        s.size_ = 0;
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
        String str1("string str1");
        String str2("string str2");
        cout << "str1=" << str1.c_str() << endl;
        cout << "str2=" << str2.c_str() << endl;
        str2 = str1;
        cout << "str1=" << str1.c_str() << endl;
        cout << "str2=" << str2.c_str() << endl;
        str2 = str2;
        str1 = "opeator = string 001";
        str2 = move(str1);
        cout << "str1=" << str1.c_str() << endl;
        cout << "str2=" << str2.c_str() << endl;

        getchar();
    }

    {
        String str1;
        //str1 = "test str1";
        String str2{ "test string 002" };
        //str1 = str2;
        Data d1;
        Data d2;//d1的内存复制给d2，不调用copy构造
        Data d3  (d2 = d1); 
        Data d4{ d2.operator=(d1) };
        Data d5 = d2;//调用拷贝构造
        d1 = d3;//调用操作符=函数



    }
    getchar();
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

    {
        vector<Data> datas(3); //创建三个Data对象
        TestData(move(datas));//move转为右值引用
        cout << "after move " << datas.size() << endl;
    }
}
