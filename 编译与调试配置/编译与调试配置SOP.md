# 编译与调试配置 SOP

> 只列场景，不解释原理。照着配就行。

---

## 场景一：C++ 项目从零配置 VS Code 编译+调试

**1. 创建 tasks.json**（放在 `.vscode/` 下）

```json
{
    "version": "2.0.0",
    "tasks": [
        {
            "label": "C++ 编译",
            "type": "shell",
            "command": "g++",
            "args": [
                "-g", "-Wall",
                "${file}",
                "-o", "${fileDirname}/${fileBasenameNoExtension}.exe"
            ],
            "group": {
                "kind": "build",
                "isDefault": true
            },
            "problemMatcher": ["$gcc"]
        }
    ]
}
```

**2. 创建 launch.json**（放在 `.vscode/` 下）

```json
{
    "version": "0.2.0",
    "configurations": [
        {
            "name": "(gdb) 调试当前文件",
            "type": "cppdbg",
            "request": "launch",
            "program": "${fileDirname}/${fileBasenameNoExtension}.exe",
            "args": [],
            "stopAtEntry": true,
            "cwd": "${fileDirname}",
            "environment": [],
            "externalConsole": false,
            "MIMode": "gdb",
            "miDebuggerPath": "gdb.exe",
            "preLaunchTask": "C++ 编译",
            "setupCommands": [
                { "description": "启用 GDB 美化打印", "text": "-enable-pretty-printing", "ignoreFailures": true }
            ]
        }
    ]
}
```

> 按 `F5` 一键编译+调试当前 `.cpp` 文件。

---

## 场景二：用 CMake 构建项目

**1. 项目根目录创建 CMakeLists.txt**

```cmake
cmake_minimum_required(VERSION 3.10)
project(MyProject VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(myapp main.cpp src/utils.cpp)
target_include_directories(myapp PRIVATE include)
```

**2. 编译和运行**

```bash
# 方式一：命令行
mkdir build && cd build
cmake .. -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Debug
cmake --build .
./myapp

# 方式二：VS Code 中配 tasks.json 一键 CMake
# tasks.json 中 command 设为 "cmake"，args: ["--build", "build"]
```

> 推荐建 `build/` 目录做独立构建，不污染源码。

---

## 场景三：命令行直接编译

```bash
# ====== GCC / MinGW ======
g++ main.cpp -o app.exe -std=c++17 -Wall -g          # 编译单个文件
g++ main.cpp lib.cpp -o app.exe -I include -L lib -l ws2_32  # 多文件+链接库

# ====== MSVC (VS 开发者命令提示符) ======
cl main.cpp /Feapp.exe /std:c++17 /W4 /Zi /EHsc      # 编译+调试信息
cl main.cpp lib.cpp /Feapp.exe /I include /link /LIBPATH:lib  # 多文件+链接

# ====== 常用编译参数 ======
# -g / /Zi        → 生成调试信息
# -Wall / /W4     → 开启所有警告
# -O2 / /O2       → 优化等级
# -o / /Fe        → 指定输出文件名
# -I / /I         → 添加头文件搜索路径
# -L -l / /LIBPATH 库名.lib → 链接库
```

---

## 场景四：多文件项目的 tasks.json

```json
{
    "version": "2.0.0",
    "tasks": [{
        "label": "build project",
        "type": "shell",
        "command": "g++",
        "args": [
            "-g", "-Wall",
            "src/*.cpp",
            "-I", "include",
            "-o", "build/app.exe"
        ],
        "group": { "kind": "build", "isDefault": true },
        "problemMatcher": ["$gcc"]
    }]
}
```

---

## 场景五：调试外部程序（附加到进程）

```json
{
    "name": "附加到进程",
    "type": "cppdbg",
    "request": "attach",
    "processId": "${command:pickProcess}",
    "MIMode": "gdb",
    "miDebuggerPath": "gdb.exe"
}
```

---

## 场景六：CMake 多配置（Debug / Release）

```bash
cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Debug
cmake --build build                    # 编译 Debug

cmake -S . -B build/release -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release
cmake --build build/release            # 编译 Release
```

---

## 一句话速查

| 你要干嘛 | 写什么 | 放哪 |
|:---------|:-------|:-----|
| 编译当前文件 | `tasks.json` 配置 g++ 命令 | `.vscode/tasks.json` |
| 一键 F5 调试 | `launch.json` 配置 `preLaunchTask` + `miDebuggerPath` | `.vscode/launch.json` |
| CMake 构建 | `cmake .. && cmake --build .` | 项目根目录 + `build/` |
| 单文件编译 | `g++ main.cpp -o app` | 命令行 |
| 多文件编译 | `g++ src/*.cpp -I include -o app` | 命令行 |
| 配置 IntelliSense | `c_cpp_properties.json` 设 compilerPath + includePath | `.vscode/c_cpp_properties.json` |
