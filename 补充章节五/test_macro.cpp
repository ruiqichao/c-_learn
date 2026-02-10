#include <iostream>
using namespace std;

#define XVERSION 2
//__cplusplus
#if XVERSION>1 && XVERSION<5
	#define XNAME "Version 2"
#elif XVERSION>=5
	#define XNAME "Version 5 or higher"
#else
	#define XNAME "Version 1"
#endif

#ifdef  _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif //  _WIN32

#ifndef XNAME
#define XNAME "Unknown Version"
#endif // !XNAME

#define LOGDEBUG(s) \
		cout << "DEBUG: "\
		<<__LINE__<<":" \
		<< s << endl;  

#define SLOT(a) "1"#a
#define DEFFUNC(a) int Test##a(){ \
		cout << "Test" #a << endl; \
		return 1;\
}
#define CALL(a) Test##a()
DEFFUNC(xcj)

int main()
{
	CALL(xcj);
	"test1""test2"; 
	"test1test2";
	cout << "SLOT(abc)=" << SLOT(abc()) << endl;
	LOGDEBUG("test log");
	cout << XNAME << endl;
}