// class_template.cpp 
#include <iostream>
using namespace std;
//类模板
// template < 形参列表 > 类声明
//1传递的类型可以作为函数参数、返回值和成员变量
//2传递的值可以作为数组大小或者直接用与代码算法
template<class Type_, int Size_>
class XArray {
public:
    Type_ &operator[](int index) {
        return datas_[index];
    }

    constexpr int Size() const { return Size_; }

    Type_ *begin() {
        return datas_;
    }

    Type_ *end() {
        return datas_ + Size_;
    }

    template<class Ts>
    void Test(Ts t) {
        cout << __FUNCSIG__ << endl;
        cout << "t = " << t << endl;
    }

    void Test(int t) {
        cout << __FUNCSIG__ << endl;
        cout << "t = " << t << endl;
        Test<>(t);
    }

    Type_ datas_[Size_];
};

int main() {
    XArray<int, 6> arr1{1, 2, 3, 4, 5, 6};
    for (int i = 0; i < arr1.Size(); ++i) {
        cout << arr1[i] << " ";
    }
    cout << endl;
    arr1.Test<int>(199);
    arr1.Test(100.f);
    XArray<float, 3> arr2{11.1f, 11.2f, 11.3f};
    for (auto a: arr2) {
        cout << a << " ";
    }
    cout << endl;
    arr2.Test(100.f);
    arr2.Test(99);
}
