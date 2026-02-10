/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#pragma once
#include <vector>
#include <string>

/////////////////////////////////////////
//// base16编码
///@para data 需要编码的二进制数据
///@return 编码后的base16字符串,失败返回空串
std::string Base16Encode(
	const std::vector<unsigned char>& data);

/////////////////////////////////////////
///  base16解码
///@para str base16的编码字符串
///@return 解码后二进制数据
std::vector<unsigned char> Base16Decode(
	const std::string &str
);