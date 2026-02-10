#include <iostream>
#include <limits>

int main() {
    // 输出 bool 类型的最小值
    std::cout << "\t\t" << "最小值为" << std::numeric_limits<bool>::min() << std::endl;
    
    // 输出 bool 类型的最大值
    std::cout << "\t\t" << "最大值为" << std::numeric_limits<bool>::max() << std::endl;
    
    // 验证 bool 值的实际表现
    std::cout << "\t\t" << "false 的数值表示: " << static_cast<int>(false) << std::endl;
    std::cout << "\t\t" << "true 的数值表示: " << static_cast<int>(true) << std::endl;
    
    return 0;
}