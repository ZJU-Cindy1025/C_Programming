cmake_minimum_required(VERSION 3.10)
project(main C)

# 设置C标准
set(CMAKE_C_STANDARD 11)

file(GLOB SOURCES "*.c")
file(GLOB HEADERS "*.h")

# 添加可执行文件
add_executable(${PROJECT_NAME} ${SOURCES} ${HEADERS})

# 包含头文件目录
include_directories(${CMAKE_SOURCE_DIR})

# 需要-lwinmm
target_link_libraries(${PROJECT_NAME} winmm)

