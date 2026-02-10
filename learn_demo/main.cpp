#include <iostream>
#include "ejson/jobject.h"
#include "ejson/parser.h"
#include <string>
#include <vector>
#include <map>

using namespace ejson;

// 定义结构体用于验证库的功能
struct Server {
    int port{};
    std::string host;
};

struct Log {
    std::string level;
    std::string filedir;
    std::string formatter;
};

struct Config {
    Log logger;
    Server redis;
    Server mysql;
};

struct UserInfo {
    bool is_follow{};
    int64_t id{};
    int64_t follow_count{};
    int64_t follower_count{};
    std::string name;
};

struct Comment {
    int64_t id{};
    int64_t user_id{};
    std::string created_date;
    std::string content;
};

// 自动生成 to_json 和 from_json 函数
AUTO_GEN_NON_INTRUSIVE(Log, level, filedir, formatter)
AUTO_GEN_NON_INTRUSIVE(Server, host, port)
AUTO_GEN_NON_INTRUSIVE(Config, logger, redis, mysql)
AUTO_GEN_NON_INTRUSIVE(UserInfo, is_follow, id, follow_count, follower_count, name)
AUTO_GEN_NON_INTRUSIVE(Comment, id, user_id, created_date, content)

// 重载输出流操作符以便打印
ENABLE_JSON_COUT(Log, Server, Config, UserInfo, Comment)

int main() {
    std::cout << "=== ejson4cpp 功能验证程序 ===" << std::endl;

    // 1. 验证基本 JSON 操作
    std::cout << "\n1. 基本 JSON 操作验证:" << std::endl;
    
    // 创建 JSON 对象 - 修复字符串问题
    JObject json_obj = JObject::Dict();
    auto& dict_ref = json_obj.Value<dict_t>();
    dict_ref["message"] = JObject(std::string("Hello from ejson!"));  // 确保使用std::string
    dict_ref["number"] = JObject(42);
    dict_ref["boolean"] = JObject(true);
    dict_ref["float_val"] = JObject(3.14);

    std::cout << "创建的 JSON 对象: " << json_obj.to_string() << std::endl;

    // 解析 JSON 字符串
    const char *json_str = R"({"id":123, "name":"test", "active":true, "values":[1,2,3,4]})";
    JObject parsed_obj = Parser::FromJSON(json_str);
    std::cout << "解析的 JSON 字符串: " << parsed_obj.to_string() << std::endl;

    // 2. 验证复杂结构体解析
    std::cout << "\n2. 复杂结构体解析验证:" << std::endl;
    
    // 测试配置结构体
    const char *config_json = R"({
        "logger": {
            "filedir": "/var/log/project",
            "formatter": "default",
            "level": "debug"
        },
        "mysql": {
            "host": "192.168.1.100",
            "port": 3306
        },
        "redis": {
            "host": "127.0.0.1",
            "port": 6379
        }
    })";
    
    Config config;
    Parser::FromJSON(config_json, config);
    
    std::cout << "解析的配置结构体:" << std::endl;
    std::cout << "Logger: " << config.logger << std::endl;
    std::cout << "MySQL: " << config.mysql << std::endl;
    std::cout << "Redis: " << config.redis << std::endl;

    // 3. 验证评论系统结构
    std::cout << "\n3. 评论系统结构验证:" << std::endl;
    
    const char *comment_json = R"({
        "content": "这是一个测试评论",
        "created_date": "2023-01-16",
        "id": 1,
        "user_id": 10
    })";
    
    const char *user_json = R"({
        "follow_count": 12,
        "follower_count": 23,
        "id": 10,
        "is_follow": false,
        "name": "测试用户"
    })";
    
    Comment comment;
    UserInfo user;
    
    Parser::FromJSON(comment_json, comment);
    Parser::FromJSON(user_json, user);
    
    std::cout << "解析的评论: " << comment << std::endl;
    std::cout << "解析的用户信息: " << user << std::endl;

    // 4. 验证序列化功能
    std::cout << "\n4. 序列化功能验证:" << std::endl;
    
    // 将结构体转换为 JSON 字符串
    std::string serialized_config = Parser::ToJSON(config);
    std::cout << "序列化的配置: " << serialized_config << std::endl;
    
    std::string serialized_comment = Parser::ToJSON(comment);
    std::cout << "序列化的评论: " << serialized_comment << std::endl;

    // 5. 验证数组和列表功能
    std::cout << "\n5. 数组和列表功能验证:" << std::endl;
    
    JObject arr_obj = JObject::List();
    auto& list_ref = arr_obj.Value<list_t>();
    list_ref.push_back(JObject(std::string("item1")));
    list_ref.push_back(JObject(123));
    list_ref.push_back(JObject(true));
    
    std::cout << "创建的 JSON 数组: " << arr_obj.to_string() << std::endl;

    // 6. 验证类型转换功能
    std::cout << "\n6. 类型转换功能验证:" << std::endl;
    
    JObject num_obj = Parser::FromJSON(R"(42)");
    int int_val = num_obj.cast<int>();
    std::cout << "整数值: " << int_val << std::endl;
    
    JObject str_obj = Parser::FromJSON(R"("hello world")");
    std::string str_val = str_obj.cast<std::string>();
    std::cout << "字符串值: " << str_val << std::endl;

    std::cout << "\n=== 验证完成 ===" << std::endl;
    
    return 0;
}