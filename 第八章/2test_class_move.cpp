// test_class_move.cpp 
/////////////////////////////////////////////////////////////////////////////
//// 第八章 危险的根源-堆内存-用新方法来解决
///  课程地址 http://cpp.show
///  夏曹俊老师微信  cppxcj
///  抖音   xiacaojun
/////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <vector>
#include <string>
using namespace std;
//移动语义测试
//vector
class Data
{
public:
    Data() { cout << "Create Data" << endl; }
    Data(const Data&d) { cout << "Copy Data" << endl; }
    ~Data() { cout << "Drop Data" << endl; }
};
void TestData(vector<Data> d)
{
    cout << "In TestData " << d.size() << endl;
}


int main()
{
    {
    vector<Data> datas(3); //创建三个Data对象
    TestData(move(datas));//move转为右值引用
    cout << "after move " << datas.size() << endl;
    }
}
