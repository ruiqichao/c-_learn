#include <iostream>
#include <limits>
#include <typeinfo>
#include <string>
#include <optional>  // C++17
#include <variant>   // C++17
#include <any>       // C++17
#include <memory>
#include <array>
#include <vector>
#include <map>
#include <set>

using namespace std;

// 泛型模板函数，显示类型的基本信息
template<typename T>
//打印函数
void type_learn(const string& typeName) {
    cout << "type: \t" << typeName << " \t\t" << "所占字节数为" << sizeof(T) << endl;
    cout << "\t\t" << "对齐要求为" << alignof(T) << endl;
    if constexpr(std::is_arithmetic_v<T>) {  // C++17 if constexpr
        cout << "\t\t" << "最小值为" << std::numeric_limits<T>::min() << endl;
        cout << "\t\t" << "最大值为" << std::numeric_limits<T>::max() << endl;
    }
    cout << endl;
}
// 特化版本，处理非算术类型
template<>
void type_learn<void>(const string& typeName) {
    cout << "type: \t" << typeName << " \t\t" << "所占字节数为 不适用" << endl;
    cout << "\t\t" << "对齐要求为 不适用" << endl;
    cout << endl;
}
void type_cout() {
    cout << "C++17 数据类型信息汇总" << endl;
    cout << "=========================" << endl;

    cout << "基本整数类型:" << endl;
    type_learn<bool>("bool");
    type_learn<char>("char");
    type_learn<signed char>("signed char");
    type_learn<unsigned char>("unsigned char");
    type_learn<wchar_t>("wchar_t");
    type_learn<char16_t>("char16_t");
    type_learn<char32_t>("char32_t");

    cout << "整数类型:" << endl;
    type_learn<short>("short");
    type_learn<unsigned short>("unsigned short");
    type_learn<int>("int");
    type_learn<unsigned int>("unsigned int");
    type_learn<long>("long");
    type_learn<unsigned long>("unsigned long");
    type_learn<long long>("long long");
    type_learn<unsigned long long>("unsigned long long");

    cout << "浮点类型:" << endl;
    type_learn<float>("float");
    type_learn<double>("double");
    type_learn<long double>("long double");

    cout << "复合类型:" << endl;
    type_learn<int*>("int*");
    type_learn<const int*>("const int*");
    type_learn<int&>("int&");

    cout << "STL容器类型:" << endl;
    type_learn<vector<int>>("vector<int>");
    type_learn<array<int, 10>>("array<int, 10>");
    type_learn<map<int, string>>("map<int, string>");
    type_learn<set<int>>("set<int>");

    cout << "C++17 新增类型:" << endl;
    type_learn<std::byte>("std::byte");
    type_learn<std::optional<int>>("std::optional<int>");
    type_learn<std::variant<int, string>>("std::variant<int, string>");
    type_learn<std::any>("std::any");

    cout << "智能指针类型:" << endl;
    type_learn<unique_ptr<int>>("unique_ptr<int>");
    type_learn<shared_ptr<int>>("shared_ptr<int>");
    type_learn<weak_ptr<int>>("weak_ptr<int>");

    cout << "其他类型:" << endl;
    type_learn<void>("void");
}
// C++17
int main() {

    type_cout();

    return 0;
}