// testvector.cpp 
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

int main()
{
    //vector基础使用
    //vector<类型> 变量名(数组初始数量)
    vector<int> vi;
    vector<string> vs;
    vector<double> vd{ 1.1,1.2,1.3 };
    vector<bool> vb(10);
    cout << "vi.size() =" << vi.size() << endl;
    cout << "vs.size() =" << vs.size() << endl;
    cout << "vd.size() =" << vd.size() << endl;
    cout << "vb.size() =" << vb.size() << endl;

    //增加内容，内存不够时会扩充
    vi.push_back(10);
    vi.push_back(11);
    vi.push_back(12);

    //修改
    vi[0] = 100;
    vi[1] = 200;

    //三种遍历访问
    //1 普通遍历
    for (int i = 0; i < vi.size(); i++)
        cout << vi[i] << " ";
    cout << endl;
    //2 c++11 for
    for (auto c : vi)
        cout << c << " ";
    cout << endl;
    //3 迭代器访问
    vector<int>::iterator itr = vi.begin();
    for (auto itr = vi.begin(); itr != vi.end(); itr++)
        cout << *itr << " ";
    cout << endl;

    //查找
    auto f = find(vi.begin(), vi.end(), 200);
    if (f != vi.end())
    {
        cout << "f = " << *f << endl;
    }
    vi.erase(f);
    for (auto c : vi)
        cout << c << " ";
    cout << endl;

    vi.push_back(1);
    vi.push_back(2);
    vi.push_back(3);
    for (auto c : vi)
        cout << c << " ";
    cout << endl;
    vi.insert(vi.begin(),101);
    vi.insert(vi.end(), 102);
    auto f1 = find(vi.begin(), vi.end(), 1);
    if (f1 != vi.end())
        vi.insert(f1, 201);
    for (auto c : vi)
        cout << c << " ";
    cout << endl;

}