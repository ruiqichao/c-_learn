cmake_minimum_required(VERSION 3.14)
project(learn_demo)

# 设置 C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 添加ejson4cpp作为子目录
# 假设ejson4cpp库位于项目根目录下的ejson4cpp子目录中
add_subdirectory(ejson4cpp)

# 创建可执行文件
add_executable(learn_demo main.cpp)

# 链接ejson库
target_link_libraries(learn_demo ejson)

# 添加头文件路径以帮助IDE识别
target_include_directories(learn_demo PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/ejson4cpp/src
)