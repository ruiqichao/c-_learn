// testarr.cpp 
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
    //栈区数组
    {
        //类型 变量名[数组数量]
        //数组的值全部初始化为0
        int arr1[4]{ 0 };
        cout << sizeof(arr1) << endl; //4*4 = 16
        //sizeof栈区数组获得内存字节数
        cout << sizeof(arr1) / sizeof(int) << endl;
        char arr2[10]{ "test" };
        cout << arr2 << endl;
        string arr3[]{ "str01","str02" }; //不传数组大小，自动推导
        cout << sizeof(arr3) / sizeof(string) << endl;

        //用编译时能确定的常量，变量不可以
        int size = 10;
        const int csize = 10;  //运行时常量由变量决定，则不可以
        constexpr int cesize = 10;
        int arr4[csize]{ 0 };
        int arr5[cesize]{ 0 };

        int arr6[] { 1,2,3,4,5,6 };
        arr6[1] = 20; //下标从0开始 空间连续
        //数组变量，存放的数组首地址
        cout << "arr6 = \t" << (long long)arr6 << endl;
        cout << "arr6[0]=\t" << arr6[0] << endl;
        cout <<"&arr6[0]=\t" <<(long long)&arr6[0] << endl;
        cout << "&arr6[1]=\t" << (long long)&arr6[1] << endl;
        cout << "&arr6[2]=\t" << (long long)&arr6[2] << endl;

        for (int i = 0; i < sizeof(arr6) / sizeof(int); i++)
            cout << arr6[i] << " ";
        cout << endl;

        //c++11之后遍历数组
        for (auto c : arr6)
            cout << c << " ";
        cout << endl;
    }

    //堆区数组
    {
        //堆区分配的空间，必须手动是否
        int* narr = new int[4] {0};
        cout << "sizeof(narr) = "<<sizeof(narr) << endl;

        //堆区空间大小，可由用户动态指定
        delete [] narr;  //delete [] 删除数组空间
        narr = nullptr;

        //栈区复制到堆区
        int arr[] = { 1,2,3,4,5,6 };
        int count = sizeof(arr) / sizeof(int);
        narr = new int[count];
        for (int i=0; i < count; i++)
            narr[i] = arr[i];
        delete []narr;
        narr = nullptr;
        
    }
}
