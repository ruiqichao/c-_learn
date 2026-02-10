// test_main_log.cpp
/////////////////////////////////////////////////////////////////////////////
//// 第三章开始逻辑了-有了分歧怎么办
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
enum class LogLevel
{
	DEBUG,
	INFO,
	ERROR,
	FATAL
};
int main(int argc,char *argv[])
{
	//用户传递日志的最低显示级别
	//debug < info < error < fatal
	// test_main_log info
	auto logLevel = LogLevel::DEBUG;
	if (argc > 1)
	{
		string levelstr = argv[1];
		if ("info" == levelstr)
			logLevel = LogLevel::INFO;
		else if("error" == levelstr)
			logLevel = LogLevel::ERROR;
		else if ("fatal" == levelstr)
			logLevel = LogLevel::FATAL;
	}


	///测试日志1 debug
	{
		auto level = LogLevel::DEBUG;
		string context = "test log 1";
		if (level >= logLevel)
		{
			string levelstr = "debug";
			switch (level)
			{
			case LogLevel::INFO:
				levelstr = "info";break;
			case LogLevel::ERROR:
				levelstr = "error";break;
			case LogLevel::FATAL:
				levelstr = "fatal";break;
			}

			cout << levelstr << ":" << context << endl;
		}
	}

	///测试日志2 INFO
	{
		auto level = LogLevel::INFO;
		string context = "test log 2";
		if (level >= logLevel)
		{
			string levelstr = "debug";
			switch (level)
			{
			case LogLevel::INFO:
				levelstr = "info";break;
			case LogLevel::ERROR:
				levelstr = "error";break;
			case LogLevel::FATAL:
				levelstr = "fatal";break;
			}

			cout << levelstr << ":" << context << endl;
		}
	}

	///测试日志3 ERROR
	{
		auto level = LogLevel::ERROR;
		string context = "test log 3";
		if (level >= logLevel)
		{
			string levelstr = "debug";
			switch (level)
			{
			case LogLevel::INFO:
				levelstr = "info";break;
			case LogLevel::ERROR:
				levelstr = "error";break;
			case LogLevel::FATAL:
				levelstr = "fatal";break;
			}

			cout << levelstr << ":" << context << endl;
		}
	}

	///测试日志4 FATAL
	{
		auto level = LogLevel::FATAL;
		string context = "test log 4";
		if (level >= logLevel)
		{
			string levelstr = "debug";
			switch (level)
			{
			case LogLevel::INFO:
				levelstr = "info";break;
			case LogLevel::ERROR:
				levelstr = "error";break;
			case LogLevel::FATAL:
				levelstr = "fatal";break;
			}

			cout << levelstr << ":" << context << endl;
		}
	}

}
