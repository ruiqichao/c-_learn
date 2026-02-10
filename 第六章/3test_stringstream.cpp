// test_stringstream.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第六章 终于做事了，所有的业务都是输入输出
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun

#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main()
{
    {
        //stringstream 单行读取
        string data = "test1 test2 test3\ntest4 test5 test6\ntest7 test8 test9";
        string line;
        stringstream ss(data);
        for (;;)
        {
            getline(ss, line);
            cout << "line:" << line << endl;
            if (ss.eof())break;
        }

        
    }
    {
        //stringstream 格式输入
        string data = "test1 test2 test3";
        stringstream ss(data);
        string tmp;
        ss >> tmp; cout << tmp << ",";
        ss >> tmp; cout << tmp << ",";
        ss >> tmp; cout << tmp << ",";
        cout << endl;
       

        
    }

    //stringstream 基础用法
    {
        stringstream ss;
        ss << "test stringstream:" << 100;
        ss << true;
        cout << ss.str() << endl;
        ss << boolalpha;
        ss << hex;
        ss << "\n" << false << 100 << endl;
        cout << ss.str() << endl;
        ss << noboolalpha;
        ss << dec;
        ss << "\n" << false << 100 << endl;
        cout << ss.str() << endl;
        ss.str("");//清空
        cout << ss.str() << endl;
    }
}