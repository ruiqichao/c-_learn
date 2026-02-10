// testbase16.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第四章批量处理任务开始了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <string>
using namespace std;
//编码用的映射表
const string base16_enc_tab { "0123456789ABCDEF" };
int main()
{
    string teststr = "测试用于base16的字符串";
    //base16编码
    string base16str;
    //unsigned char和char的区别
    // 8位一个字节
    // unsigned 无符号在做算术运算不管符号
    // char第一位是符号位 二进制不能有正负号
    for (unsigned char c : teststr)
    {
        char h = c >> 4; //移位丢弃低位 0100 0001 >>4 0000 0100
        //c++14 c&0x0f 0100 0001=>0000 0001
        char l = c & 0b00001111;
        base16str += base16_enc_tab[h]; //0~15 => '0'~'9''A'~'F'
        base16str += base16_enc_tab[l];
    }
    cout << base16str << endl;

    //base16解码
    string ostr;
    const vector<char> base16_dec_tab{
        -1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //0~9
        -1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //10~19
        -1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //20~29
        -1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //30~39
        -1,-1,-1,-1,-1 ,-1,-1,-1,       //40~47
        0,1,2,3,4,5,6,7,8,9,            //48~57
        -1,-1,-1,-1,-1, -1,-1,          //58~64
        10,11,12,13,14,15               //65~70
    };
    for (int i = 0; i < base16str.size(); i += 2)
    {
        char ch = base16str[i];
        char cl = base16str[i + 1];
        // 'A' =>10 '0'=>0   0~15   F:70
        // 65 =>10  48=>0
        unsigned char h = base16_dec_tab[ch];
        unsigned char l = base16_dec_tab[cl];
        /// h 0000 1100    <<4 1100 0000
        ///                  l 0000 0011 h|l  =>1100 0011
        ostr += (h << 4 | l);
    }
    cout << ostr << endl;
}
