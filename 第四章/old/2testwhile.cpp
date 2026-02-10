// testwhile.cpp : 
/////////////////////////////////////////////////////////////////////////////
//// 第四章批量处理任务开始了
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;
int main()
{
    /*
    项目实战 支持ls的shell
	    实现一个在windows上支持ls命令的shell
	    使用cin接收用户输入
	    使用system调用dir命令模拟ls
	    支持ls不传参数和传递参数
	    用户输入exit和quit退出
    */
    {
        bool is_exit{ false };   //控制循环退出
        while (!is_exit)
        {
            string cmd;             //存储用户输入命令
            string execcmd;         //执行的命令
            cout << "xshell>>";  //flush属性输出缓冲
            cin >> cmd;  //ls c:\\ 
            if (cmd == "ls")
            {
                execcmd = "dir";
                string arg;
                //结尾至少还有一个\n
                if (cin.rdbuf()->in_avail() > 1)
                {
                    cin >> arg;  //arg = c:
                    execcmd += " " + arg;
                }
                system(execcmd.c_str());
            }
            else if (cmd == "clear")
            {
                system("cls");
            }
            else if (cmd == "exit")
            {
                break;
            }
            else if (cmd == "quit")
            {
                is_exit = true;
                continue;
            }
            else
            {
                cout << "命令" << cmd << "不支持" << endl;
            }
        }
        cout << "xshell exit" << endl;
    }



    //system执行系统命令
    system("cd");
    //列出当前目录下文件
    string cmd = "cd";
    system(cmd.c_str());
    //接收用户输入的命令，再用system执行
    cout << ">>";
    cin >> cmd;  //以空格分隔的字符串只取一个 dir c:\ >>dir
    cout << cmd << endl;

    //同时支持用户输入 dir 和dir c:
    //判断cin中是否还有数据未取
    cout <<"in_avail:"<< cin.rdbuf()->in_avail() << endl;
    
    //结尾至少还有一个\n
    if (cin.rdbuf()->in_avail() > 1)
    {
        string tmp;
        cin >> tmp;  //c:\\  
        cmd = cmd + " " + tmp;  //dir c:\\ 
    }
    system(cmd.c_str()); //dir   dir c:\\ 
    


    system("pause");


    int index = 0;
    while (1)
    {
        index++;
        if (index > 10)
            break;
        if (index % 2 != 0)
            continue;
        cout << index << " ";
    }
    cout << endl;
    bool is_exit = false;
    index = 0;
    while (!is_exit)
    {
        index++;
        if (index > 10) 
            is_exit = true;
        cout << index << " ";
    }
    cout << endl;

    index = 0;
    cout << "++index:"; //1 2 3 4 5 6 7 8 9
    while (++index < 10)// ++index index<10  9+1 10<10
        cout << index << " "; 
    cout << endl;

    index = 0;
    cout << "index++:"; //1 2 3 4 5 6 7 8 9 10
    while (index++ < 10)// index<10 index++ 
        cout << index << " ";
    cout << endl;

    index = 0;
    cout << "int i = index:";
    while (int i = ++index)
    {
        cout << i << " ";
        if (i > 10)break;
    }
    cout << endl;
}

