# cpp_learn —— C++ 学习代码集

个人 C++（C++17）学习示例合集，按主题分目录存放，覆盖指针与引用、类与继承、多态、构造/析构、智能指针、运算符重载、STL 等基础知识点。

部分示例已纳入 CMake 构建，其余单文件示例可通过 `run.sh` 一键编译运行。

## 环境要求

- Linux 或 WSL（开发环境为 Ubuntu 24.04）
- 编译器：g++（C++17，实测 GCC 13.3）
- 构建工具：CMake ≥ 3.20、GNU Make
- 调试（可选）：GDB

## 构建与运行

### CMake 管理的示例

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build -j4
```

构建产物输出到 `build/` 目录，共 7 个可执行文件：

| 目标 | 源码 |
| --- | --- |
| `test` | `test/main.cpp` + `test/log.cpp` + `test/common.h` |
| `static_demo` | `static_demo/main.cpp` + `static_demo/Static.cpp` |
| `muteable` | `35_mutable_demo/muteble_demo.cpp` |
| `unique_ptr` | `44_smart_pointer/unique_demo.cpp` |
| `share_ptr` | `44_smart_pointer/share_ptr.cpp` |
| `arrow_demo` | `46_arrow_demo/arrow_demo.cpp` |
| `vector_demo` | `47_vector_demo/vector_demo.cpp` |

运行：

```bash
./build/vector_demo
gdb ./build/vector_demo   # 需要调试时
```

### 未纳入 CMake 的单文件示例

```bash
./run.sh 17_ref/ref.cpp
./run.sh 18_class/class_demo.cpp

`run.sh` 会用 `g++ -std=c++17 -g -Wall` 编译到 `/tmp` 并直接运行，不污染源码目录。
```

## 目录说明

| 目录 | 内容 |
| --- | --- |
| `16_cpp_pointer/` | 指针基础 |
| `17_ref/` | 引用基础（`ref.cpp`、`ref2.cpp`） |
| `18_class/` | 类基础与简单的 `Log` 日志类 |
| `24_enum/` | 枚举类型与日志级别 |
| `25_Constructor_demo/` | 构造函数/析构函数及继承下的调用顺序 |
| `28_virtual_function_demo/` | 虚函数与重写（`Entity` / `Player`） |
| `29_pure_virtual_function_demo/` | 纯虚函数与接口设计（`Printable`） |
| `34_const_demo/` | `const` 基础与 `const` 成员函数 |
| `35_mutable_demo/` | `mutable` 成员变量 |
| `36_member_init_list/` | 成员初始化列表 |
| `37_ternary_operator_demo/` | 三目运算符 |
| `38_stack_heap_demo/` | 栈对象与堆对象的创建方式对比 |
| `39_new_demo/` | `new` / `delete` 动态内存 |
| `41_operator_demo/` | 运算符重载（`_Vector`） |
| `44_smart_pointer/` | 智能指针：`unique_ptr` / `shared_ptr` |
| `45_copy_constructor_demo/` | 拷贝构造函数（自实现 `String`） |
| `46_arrow_demo/` | 箭头运算符与结构体成员偏移 |
| `47_vector_demo/` | `std::vector` 用法与性能优化（`reserve` 等） |
| `static_demo/` | `static` 变量与跨文件 `extern`（多文件链接） |
| `static_in_struct_demo/` | 结构体静态成员、饿汉/懒汉单例（Meyers Singleton） |
| `test/` | 多文件小项目：自实现日志模块（`Log.h`、`common.h`、`log.cpp`） |

其他文件：

- `main.cpp` —— Hello World 入口
- `CMakeLists.txt` —— CMake 构建脚本（C++17，`-Wall -Wextra`）
- `run.sh` —— 单文件编译运行脚本
- `build/` —— 构建输出目录（已 gitignore）


## 备注

- 所有代码统一使用 C++17 标准（与原先编辑器任务的 `-std=c++17` 保持一致）
- 在 GCC 下部分示例需要显式包含标准库头文件（如 `share_ptr.cpp` 的 `<memory>`、`arrow_demo.cpp` 的 `<cstdint>`），MSVC 下可能由其他头文件间接引入而侥幸编译通过

git 推送测试
