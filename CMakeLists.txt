cmake_minimum_required(VERSION 3.10)
project(MultiDrawingProjects C)

# 设置C标准
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

# 设置编译器标志（可根据需要调整）
set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -Wall -Wextra")

# 包含graphics库的头文件目录
include_directories(graphics)

# 查找graphics库的所有源文件
file(GLOB GRAPHICS_SOURCES
    "graphics/*.c"
)

# 创建graphics静态库
add_library(graphics STATIC ${GRAPHICS_SOURCES})

# 定义五个独立项目
set(PROJECTS DrawingFree House Input NewDrawer Snow)

# 为每个项目创建可执行文件
foreach(project ${PROJECTS})
    # 查找当前项目的所有源文件
    file(GLOB ${project}_SOURCES
        "${project}/*.c"
    )
    
    # 查找当前项目的头文件（用于依赖关系）
    file(GLOB ${project}_HEADERS
        "${project}/*.h"
    )
    
    # 创建可执行文件
    add_executable(${project} ${${project}_SOURCES} ${${project}_HEADERS})
    
    # 链接graphics库
    target_link_libraries(${project} graphics)
    
    # 设置可执行文件的输出目录（可选）
    set_target_properties(${project} PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
    )
    
    message(STATUS "配置项目: ${project}")
endforeach()

# 添加一个自定义目标，用于构建所有项目
add_custom_target(all_projects DEPENDS ${PROJECTS})

# 在构建后显示信息
message(STATUS "")
message(STATUS "可用的构建目标:")
foreach(project ${PROJECTS})
    message(STATUS "  - ${project}")
endforeach()
message(STATUS "  - all_projects (构建所有项目)")
message(STATUS "")
message(STATUS "构建目录: ${CMAKE_BINARY_DIR}/bin")