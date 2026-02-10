#include <iostream>
using namespace std;

int main() {

    //标准输出cout
    cout << "请输入一个数字：" << endl;
    //标准输入cin
    int x{0};
    cin >> x;
    if (x % 2 == 0) {
        cout << x << " 是偶数" << endl;
    } else {
        cout << x << " 是奇数" << endl;
    }


}