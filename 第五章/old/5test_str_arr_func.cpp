// test_str_arr_func.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <string>
using namespace std;
//返回数组只能时指针,数组参数全部变为指针
// 数组经过参数传递，无法知道内存占用
int* TestArr(char arr[10],
    char str1[],
    const char *str2,int datas[],int datas_size)  //int datas[]=int*datas
{
    cout << " arr:" << sizeof(arr)
        << " str1:" << sizeof(str1)
        << " str2:" << sizeof(str2)  
        << " datas:" << sizeof(datas)
        << endl;
    for (int i = 0; i < datas_size / sizeof(int); i++)
        datas[i] += 10;


    return datas;
}

//vector<int> string 不用引用可指针，会复制堆中内容
vector<int> &TestVecStr(vector<char> arr,
    string &str1,
    const string &str2,
    vector<int> &datas
    )
{
    cout << " arr:" << arr.size()   
        << " str1:" << str1.size()  //不包含\0
        << " str2:" << str2.size()
        << " datas:" << datas.size()
        << endl;
    for (auto& d : datas)
        d += 10000;
    return datas; //不返回引用或者指针，会复制
}

int main()
{
    //字符数组=》字符串数组\0 
    char arr[10];
    char str1[]{ "0123456789" };
    const char* str2{ "ABCDE" };
    int datas[]{ 0,1,2,3,4,5,6,7,8 };
    cout << " arr:" << sizeof(arr)
        << " str1:" << sizeof(str1)
        << " str2:" << sizeof(str2)  //指针大小 x64 8字节
        << " datas:" << sizeof(datas)
        << endl;
    for (auto d : datas) 
        d += 100; //更改无效，d只是数组中元素的复制
    for (auto &d : datas) //引用可修改
        d += 1000; 
    for (auto d : datas)
        cout << d << " ";
    cout << endl;
    auto res = TestArr(arr, str1, str2, 
        datas, sizeof(datas));
    for (auto &d : datas)
        cout << d << " ";
    cout << endl;


    {
        
        cout << "--------- vector string ---------" << endl;
        vector<char> arr(10);
        string str1{ "0123456789" };
        const string str2{ "ABCDE" };
        vector<int> datas{ 0,1,2,3,4,5,6,7,8 };

        for (auto& d : datas) //引用可修改
            d += 1000;
        for (auto d : datas)
            cout << d << " ";
        cout << endl;
        auto &res = TestVecStr(arr, str1, str2, datas);
        for (auto& d : res)
            d += 100000;
        for (auto d : datas)
            cout << d << " ";
        cout << endl;
        for (auto d : res)
            cout << d << " ";
        cout << endl;
    }
}
