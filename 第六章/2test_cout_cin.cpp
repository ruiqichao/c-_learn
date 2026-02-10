// test_cout_cin.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第六章 终于做事了，所有的业务都是输入输出
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun

#include <iostream>
#include <string>
using namespace std;
int main()
{
    for (;;)
    {
        cout << "请输入数字:" << flush;
        string line;
        int x{ 0 };
        cin >> x;
        //if (cin.rdstate() == std::ios_base::failbit)
        if (cin.fail())
        {
            cin.clear();// 恢复状态为正常
            getline(cin, line);
            cout << "cin fail:" << line << endl;
            
            continue;
        }
        cout << "x=" << x << endl;

    }


    //单个字符输入get
    string cmd;
    for (;;)
    {
        char c = cin.get();
        if (c == '\n' || c == ';')
        {
            cout << "cmd:" << cmd << endl;
            cmd = "";
            continue;
        }
        cmd += c;
        //cout << c << flush;
    }

    //单行输入 getline
    string line;
    getline(cin, line);
    cout << "line:" << line << endl;

    for (;;)
    {
        char buf[1024]{ 0 };
        cout << ">>";
        cin.getline(buf, sizeof(buf) - 1);
        cout <<"recv:"<< buf << endl;
        if (strstr(buf, "exit"))
        {
            break;
        }
    }




    //cout标准输出 ostream stdout 1
    cout << "test cout" << endl;
    cout << 100 << endl; //默认十进制输出
    cout << oct << 100 << endl;//八进制
    cout << 100 << endl;
    cout << hex << 100 << endl;//16进制
    cout << dec << 100 << endl;//10进制
    cout << true << ":" << false << endl;
    cout << boolalpha;
    cout << true << ":" << false << endl;
    //cout 无格式输入
    cout.put('A').put('B');
    cout.put('C');
    cout.put(68);
    cout.write("123", 3);
    string str = "teststring";
    cout.write(str.c_str(), str.size());
    cout << flush; //刷新缓冲区
    cout << endl;
    //cerr标准错误输出 无缓冲 stderr 2
    // test_cout_cin.exe >1.txt
    //test_cout_cin.exe 1>1.txt 2>2.txt
    //test_cout_cin.exe >log.txt 2>&1   
    cerr << "test cerr 001\n" ;
    cerr << "TEST CERR 002\n";

}