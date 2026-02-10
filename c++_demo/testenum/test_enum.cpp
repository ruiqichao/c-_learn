#include <iostream>
using namespace std;

enum 枚举类型名 {
    枚举值1,
    枚举值2,
    枚举值3 = 100,
    枚举值4,
    枚举值5
};

enum Status {
    PLAY,
    PAUSE,
    STOP,
    Status_END
};

enum class LogLevel {
    DEBUG,
    INFO,
    WARNING,
    ERROR,
    FATALS
};

int main() {
    LogLevel level{ LogLevel::DEBUG };
    int s = static_cast<int>(level);
    LogLevel log_level{ LogLevel::DEBUG };
    if (level <= log_level)
        cout << "记录日志" << endl;

    枚举类型名 ev1{枚举值5};
    cout << "枚举类型名1 = " << 枚举值1 << endl;

    cout << "枚举类型名4 = " << 枚举值4 << endl;

    Status status{ STOP };
    if (status == STOP)
        cout << "2 STOP" << endl;
    cout << "status = " << status << endl;
    return 0;
}
