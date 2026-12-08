#!/usr/bin/env bash
# 编译并运行单个 cpp 文件（适用于没加进 CMakeLists 的示例）
# 用法: ./run.sh <file.cpp> [程序参数...]
set -euo pipefail
src="${1:?usage: ./run.sh <file.cpp> [args...]}"
shift || true
out="/tmp/cpp_learn_run_$(basename "$src" .cpp)"
g++ -std=c++17 -g -Wall -o "$out" "$src"
exec "$out" "$@"
