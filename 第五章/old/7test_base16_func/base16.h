/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#pragma once
//base16.h
#include <string>
#include <vector>

////////////////////////////////////
///base16编码
///@para data需要编码的二进制数据
///@return 返回base16编码的字符串
std::string Base16Encode(
    const std::vector<unsigned char> &data);

//////////////////////////////////////
/// base16解码
/// @para str需要解码的base16字符串，必须二的倍数
/// @return 返回原始的二进制数据
std::vector<unsigned char> Base16Decode(
    const std::string &str);