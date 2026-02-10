// test_base16_func.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第五章 重复代码太多 我们要分模块了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <string>
#include "base16.h"
using namespace std;
//char*,vector和string之间的高效转换
//char * => vector<unsigned char> 
//char []=> vector<unsigned char>
//string => vector<unsigned char>
//vector转换成string
int main()
{
	const char* cstr{ "测试const char *到vector" };
	int size = strlen(cstr);
	//内存开始位置到结束位置
	cout << "strlen = "<<size << endl;
	//cstr+size \0位置
	// end 最后一位数据的下一位
	// begin end
	vector<unsigned char> data(cstr,cstr+size+1);
	cout << data.data() << endl;
	cout << data.size() << endl;

	char astr[]{ "测试数组到vector" };
	data.clear();
	//data.assign(astr, &astr[sizeof(astr)]);

	//重新申请内存,并复制
	data.assign(astr, astr + sizeof(astr));
	cout << data.data() << endl;
	cout << sizeof(astr)<<":"<<data.size() << endl;

	//string ->vector
	string str{ "测试string到vector" };
	data.clear(); //清理空间标识,不一定释放空间
	data.assign(str.begin(), str.end());
	data.push_back('\0');
	cout << data.data() << endl;
	cout << str.size() << ":" << data.size() << endl;

	data.clear(); //清理空间标识,不一定释放空间
	data.assign(str.data(), str.data()+str.size()+1);
	cout << data.data() << endl;
	cout << str.size() << ":" << data.size() << endl;

	//vector转string
	string outstr(data.begin(), data.end()); //多了一个\0
	cout << "str.size() = " << str.size() << endl;
	cout << outstr << endl;
	cout << outstr.size() << endl;
	{



		string teststr{ "测试base16数据" };

		vector<unsigned char>data(
			teststr.data(),
			teststr.data() + teststr.size() + 1
			);
		auto base16str = Base16Encode(data);
		cout << "src:" << teststr << endl;
		cout << "base16 encode:" 
			<< base16str << endl;
		auto resdata = Base16Decode(base16str);

		cout << "base16 decode:";
		for (auto c : resdata)
			cout << c;
		cout << endl;

	}

}


