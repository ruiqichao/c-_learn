// testfstream.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第六章 终于做事了，所有的业务都是输入输出
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun

#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main()
{
    string testfile = "testfile.txt";
    //out 写入文件 binary二进制处理\r\n不处理
    //输出默认清空文件的原内容
    fstream wfs(testfile, ios::out | ios::binary);
    //wfs.open(testfile, ios::out | ios::binary);
    wfs << "1234567890\n";
    wfs.close();
    ofstream ofs; //app追加写入
    ofs.open(testfile, ios::app | ios::binary);
    ofs << "ABCDEFGHIJ\n" << flush;
    ofs.write("1234", 4);



}
