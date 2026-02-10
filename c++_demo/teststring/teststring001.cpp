#include <iostream>
#include <string>
using namespace std;
int main()
{
    std::string str1 = "test string";
    cout <<"string: "<< str1 << endl;
    str1 = "test string 1-2";
    string str2 {str1};
    cout <<"string: "<< str2 << endl;
    string str3;//空字符串
    cout <<"string: "<< str3 << endl;
    string str4 {"12345678"};
    cout <<"str4.size(): "<< str4.size() << endl;
    cout <<str4.capacity()<<endl;
    cout <<str4.substr(3, 1)<<endl; //下标

    string strif;
    if (strif.empty())
    {
        cout << "strif is empty" << endl;
    }
    if (strif.empty() )
    {
        cout << "strif.size() ==0" << endl;
    }


    auto i1 = stoi("1234");
    i1++;
    cout <<"i1: " << i1 << endl;
    string sd1 = "123.5";
    double d1 = stod(sd1);
    cout <<"d1: " << d1 << endl;
    auto f1 = stof("123.5");
    cout <<"f1: " << f1 << endl;

    auto f2 = stof("33.2");
    cout <<"f2: " << f2 << endl;
    cout<< stoll("-123455666689787") << endl;
    auto pistr = to_string(3.123456789);
    cout<<"pistr =  "<< pistr << endl;
    cout<< to_string(-199999) << endl;

    string log;
    string txt = "login success";
    int thread_id = 1023;
    string user = "admin";
    log = user + " " + txt + " thread_id:" + to_string(thread_id);
    log = "[debug]" + log;
    cout << log << endl;

    //7 查找和替换
    string strfind = "test for find [user] test";
    string suser = "xcj";
    auto pos=strfind.find("[test]");
    if (pos != string::npos)
    {
        cout << "find [test]" << endl;
    }
    string key = "[user]";
    pos = strfind.find(key);
    cout << "pos:" << pos << endl;
    if (pos != string::npos)
    {
        cout <<strfind.substr(pos)<< endl;
        auto bak = "admin";
        auto re = strfind.replace(
        pos,
        key.size(),
        suser
        );
        cout << bak << endl;
        cout << re << endl;
    }

    return 0;
}