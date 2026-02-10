// cpp_exception.cpp 
#include <iostream>
#include <string>
using namespace std;
class XData;
///异常的作用域
class XMsg
{
public:
    XMsg() { cout << "XMsg constructor" << endl; }
    ~XMsg() { cout << "XMsg destructor" << endl; }
    XMsg(const XMsg& msg) { cout << "copy XMsg" << endl; }
    XMsg(XMsg&&) noexcept { cout << "move XMsg\n"; }
};


int main()
{
    try
    {
        try
        {
            throw XMsg();
        }
        catch (XMsg& x)
        {
            cout << "catch (XMsg)\n";
            //向上抛出
            throw;
        }
        catch (...)
        {
            cout << "catch (...)\n";
            //向上抛出
            throw;
        }
        //XMsg msg;
        //throw msg;

    }
    catch (XMsg &msg)
    {
		cout << "catch XMsg" << endl;
	}



    while(1)
    try
    {

        XData* data = nullptr;
		int x = 10;
        cin >> x;
        //异常不能用于处理正常逻辑
        if (x == 1)
        {
            throw x;
        }
        else if (x == 2)
        {
			throw 2.0;
        }
        else if (x == 3)
        {
			throw "hello world";
		}
        else if (x == 4)
        {
            throw string("teststring");
        }
        else
        {
            throw std::exception("exception");
        }
    }

    catch (int x)
    {
		cout << "int exception: " << x << endl;
    }
    catch (const char* str)
    {
		cout << "const char* exception: " << str << endl;
	}
    catch (const string& s)
    {
		cout << "string exception: " << s << endl;
	}
	catch (...)
	{
		cout << "default exception" << endl;
    }
    
}
