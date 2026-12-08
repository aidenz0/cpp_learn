cmake_minimum_required(VERSION 3.20)
project(cpp_primer_plus CXX)

# 和 VS Code 任务里的 -std=c++17 保持一致
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    add_compile_options(-Wall -Wextra)
endif()

# ===== test/ —— 多文件项目：main.cpp + log.cpp 链接成一个程序 =====
add_executable(test
        test/main.cpp
        test/log.cpp
        test/common.h)

# ===== static_demo/ —— 多文件项目：main.cpp 通过 extern 访问 Static.cpp 的变量 =====
add_executable(static_demo
        static_demo/main.cpp
        static_demo/Static.cpp)


add_executable( muteable
        35_mutable_demo/muteble_demo.cpp
)

add_executable(unique_ptr
        44_smart_pointer/unique_demo.cpp
)
add_executable(share_ptr
        44_smart_pointer/share_ptr.cpp
)

add_executable(arrow_demo
        46_arrow_demo/arrow_demo.cpp
)

add_executable(vector_demo
        47_vector_demo/vector_demo.cpp
)