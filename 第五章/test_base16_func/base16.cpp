/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include "base16.h"
using namespace std;


//编码表
static const string base16_enc_tab
{ "0123456789ABCDEF" };

/////////////////////////////////////////
//// base16编码
///@para data 需要编码的二进制数据
///@return 编码后的base16字符串,失败返回空串
std::string Base16Encode(
	const std::vector<unsigned char>& data)
{
	string base16str; //base16编码后字符串
	for (unsigned char c : data)
	{
		//一个字节拆分为两个数字=>转为base16字符
		//0100 0001 >>4 = 0000 0100  =>4 =>'5'
		char h = c >> 4;
		//0100 0001 & 0000 1111 => 0000 0001 =>1 =>'1'
		char l = c & 0b00001111;
		base16str += base16_enc_tab[h];
		base16str += base16_enc_tab[l];
	}
	return base16str;
}


//'A' = > 65  '0'=>48
static const vector<char> base16_dec_tab{
	-1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //0~9
	-1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //10~19
	-1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //20~29
	-1,-1,-1,-1,-1 ,-1,-1,-1,-1,-1, //30~39
	-1,-1,-1,-1,-1 ,-1,-1,-1,       //40~47
	0,1,2,3,4,5,6,7,8,9,            //48~57
	-1,-1,-1,-1,-1, -1,-1,          //58~64
	10,11,12,13,14,15               //65~70
};

/////////////////////////////////////////
///  base16解码
///@para str base16的编码字符串
///@return 解码后二进制数据
std::vector<unsigned char> Base16Decode(
	const std::string& str
)
{
	std::vector<unsigned char> res;
	for (int i = 0; i < str.size(); i += 2)
	{
		//base16编码
		char ch = str[i];
		char cl = str[i + 1];

		//原数据二进制 'A' => 10
		unsigned char h = base16_dec_tab[ch];
		unsigned char l = base16_dec_tab[cl];
		//h 0100 << 4 = 0100 0000
		//l 0001 | 0100 0000 = 0100 0001
		res.push_back(h << 4 | l);
	}
	return res;
}