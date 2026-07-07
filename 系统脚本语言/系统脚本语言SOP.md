---
tags:
  - sop
  - scripting
  - cmd
  - batch
  - bash
created: 2026-07-07
---

# 系统脚本语言 SOP

> 标准操作流程 —— Windows / Linux 环境下的脚本编写规范与常用指令速查

---

## 目录

1. [[#一、CMD 指令 — Windows 命令提示符|一、CMD 指令]]
2. [[#二、BAT 脚本 — Windows 批处理|二、BAT 脚本]]
3. [[#三、Bash 脚本 — Linux / WSL Shell|三、Bash 脚本]]

---

## 一、CMD 指令 — Windows 命令提示符

### 1.1 基本说明

CMD 是 Windows 下的命令行解释器，执行 `.bat` / `.cmd` 文件或直接键入指令。

### 1.2 常用指令速查

| 指令 | 说明 | 示例 |
|------|------|------|
| `dir` | 列出目录内容 | `dir C:\Users` |
| `cd` / `chdir` | 切换目录 | `cd D:\project` |
| `md` / `mkdir` | 创建目录 | `md new_folder` |
| `rd` / `rmdir` | 删除目录 | `rd /s /q folder` |
| `del` / `erase` | 删除文件 | `del *.tmp` |
| `copy` | 复制文件 | `copy a.txt b.txt` |
| `xcopy` | 高级复制（含子目录） | `xcopy /E /I src dst` |
| `move` | 移动/重命名 | `move old.txt new.txt` |
| `ren` / `rename` | 重命名 | `ren file1.txt file2.txt` |
| `type` | 显示文件内容 | `type readme.txt` |
| `find` | 查找字符串 | `find "error" log.txt` |
| `echo` | 输出文本 | `echo Hello World` |
| `set` | 设置/显示环境变量 | `set PATH=%PATH%;C:\tools` |
| `ping` | 测试网络连通 | `ping 8.8.8.8` |
| `ipconfig` | 查看网络配置 | `ipconfig /all` |
| `tasklist` | 列出进程 | `tasklist \| find "chrome"` |
| `taskkill` | 终止进程 | `taskkill /F /IM notepad.exe` |
| `fc` | 文件对比 | `fc file1.txt file2.txt` |
| `assoc` | 查看/修改文件关联 | `assoc .txt` |
| `where` | 查找可执行文件路径 | `where python` |

### 1.3 常用技巧

```cmd
:: 多命令连续执行
cd /d D:\project && dir

:: 输出重定向
dir > filelist.txt
echo error >> log.txt   2>&1

:: 管道
ipconfig | find "IPv4"

:: 变量引用
set name=World
echo Hello %name%

:: 延迟变量扩展（在 for 循环中必须）
setlocal enabledelayedexpansion
set count=0
for %%i in (*.txt) do (
    set /a count+=1
    echo !count!: %%i
)
endlocal
```

### 1.4 注意事项

- CMD 中路径分隔符为 `\`，但 `/` 也可接受
- 变量名大小写不敏感，`%PATH%` 与 `%path%` 相同
- 路径含空格时需用双引号包裹：`"C:\Program Files"`
- `.bat` 与 `.cmd` 文件行为基本一致，推荐使用 `.bat`
- `%ERRORLEVEL%` 保存上一条命令的退出码（0 表示成功）

---

## 二、BAT 脚本 — Windows 批处理

### 2.1 基本说明

批处理脚本将 CMD 指令写入文本文件（扩展名 `.bat` 或 `.cmd`），支持变量、流程控制、函数等。

### 2.2 脚本结构模板

```batch
@echo off
setlocal enabledelayedexpansion

:: ====== 配置区 ======
set SOURCE_DIR=C:\input
set TARGET_DIR=C:\output
set LOG_FILE=script.log

:: ====== 主逻辑 ======
echo [%DATE% %TIME%] 开始处理... >> %LOG_FILE%

call :ProcessFiles

echo [%DATE% %TIME%] 处理完成。 >> %LOG_FILE%
goto :EOF

:: ====== 函数区 ======

:ProcessFiles
    if not exist "%SOURCE_DIR%" (
        echo 错误: 源目录不存在
        exit /b 1
    )
    for %%f in ("%SOURCE_DIR%\*.txt") do (
        echo 处理: %%f
        copy "%%f" "%TARGET_DIR%\" >nul
    )
    goto :EOF
```

### 2.3 流程控制

```batch
@echo off

:: ---------- IF 条件 ----------
set var=hello
if "%var%"=="hello" (
    echo 匹配
) else (
    echo 不匹配
)

:: 检查文件存在
if exist "C:\test.txt" (
    echo 文件存在
)

:: 检查错误码
if %ERRORLEVEL% neq 0 (
    echo 上一条命令失败
)

:: ---------- FOR 循环 ----------

:: 遍历文件
for %%f in (*.log) do (
    echo 找到日志: %%f
)

:: 遍历数字范围
for /l %%i in (1,1,10) do (
    echo 计数: %%i
)

:: 遍历目录
for /d %%d in (C:\*) do (
    echo 目录: %%d
)

:: 读取文件内容
for /f "tokens=*" %%l in (list.txt) do (
    echo 行: %%l
)

:: ---------- GOTO 跳转 ----------
if "%1"=="" goto :Usage
goto :Main

:Usage
    echo 用法: script.bat <参数>
    exit /b 1

:Main
    echo 主逻辑...
    goto :EOF
```

### 2.4 参数处理

```batch
@echo off

:: %0 = 脚本名
:: %1 = 第一个参数
:: %2 = 第二个参数 ...
:: %* = 所有参数

echo 脚本名: %0
echo 参数1: %1
echo 参数2: %2
echo 所有参数: %*

:: shift 命令 —— 逐次移位参数
:loop
    if "%1"=="" goto :eof
    echo 当前参数: %1
    shift
    goto loop
```

### 2.5 实用函数库

```batch
:: 日志输出
:Log
    echo [%DATE% %TIME%] %* >> script.log
    goto :EOF

:: 确认输入
:Confirm
    set /p answer=继续执行? (Y/N):
    if /i not "!answer!"=="Y" exit /b 1
    goto :EOF

:: 获取当前目录
:GetDir
    echo %~dp0
    goto :EOF

:: 获取文件名（不含扩展名）
:GetName
    echo %~n1
    goto :EOF
```

### 2.6 调试技巧

```batch
:: 开启调试输出（去掉 @echo off 或用 echo on）
echo on

:: 逐行暂停观察
pause

:: 显示所有变量
set

:: 使用 echo 输出调试信息
echo [DEBUG] 变量值: %MY_VAR%
```

### 2.7 常见坑点

| 问题 | 说明 | 解决方案 |
|------|------|----------|
| **变量在循环内不更新** | CMD 解析期展开变量 | `setlocal enabledelayedexpansion` + `!var!` |
| **路径含空格** | 命令可能会解析成两个参数 | 用双引号包裹路径 |
| **IF 比较数字** | 空白处理不当 | `if %count% equ 10` 或 `if !count! equ 10` |
| **%ERRORLEVEL% 被覆盖** | 某些命令重置了错误码 | 立即保存: `set ERR=%ERRORLEVEL%` |
| **set /a 浮点运算** | 只支持整数 | 用 PowerShell 或外部工具 |

---

## 三、Bash 脚本 — Linux / WSL Shell

### 3.1 基本说明

Bash（Bourne Again Shell）是 Linux、macOS、WSL 环境下的默认 Shell，脚本以 `#!/bin/bash` 开头。

### 3.2 脚本结构模板

```bash
#!/usr/bin/env bash
set -euo pipefail
IFS=$'\n\t'

# ====== 配置区 ======
SOURCE_DIR="./input"
TARGET_DIR="./output"
LOG_FILE="script.log"

# ====== 辅助函数 ======
log() {
    echo "[$(date '+%Y-%m-%d %H:%M:%S')] $*" | tee -a "$LOG_FILE"
}

cleanup() {
    log "执行清理..."
    rm -f /tmp/temp_*
}

# ====== 主逻辑 ======
main() {
    log "开始处理..."

    if [[ ! -d "$SOURCE_DIR" ]]; then
        log "错误: 源目录不存在"
        return 1
    fi

    mkdir -p "$TARGET_DIR"

    for file in "$SOURCE_DIR"/*.txt; do
        [[ -f "$file" ]] || continue
        log "处理: $(basename "$file")"
        cp "$file" "$TARGET_DIR/"
    done

    log "处理完成。"
}

# ====== 入口 ======
trap cleanup EXIT
main "$@"
```

### 3.3 基础指令

| 指令 | 说明 | 示例 |
|------|------|------|
| `ls` | 列出目录 | `ls -la` |
| `cd` | 切换目录 | `cd /home/user` |
| `pwd` | 当前路径 | `pwd` |
| `cp` | 复制 | `cp -r src dst` |
| `mv` | 移动/重命名 | `mv old new` |
| `rm` | 删除 | `rm -rf dir` |
| `mkdir` | 创建目录 | `mkdir -p a/b/c` |
| `touch` | 创建/更新文件 | `touch file.txt` |
| `cat` | 查看文件 | `cat file.txt` |
| `less` / `more` | 分页查看 | `less file.txt` |
| `head` / `tail` | 头/尾行 | `tail -f log.txt` |
| `grep` | 文本搜索 | `grep -r "error" .` |
| `find` | 查找文件 | `find . -name "*.log"` |
| `chmod` | 修改权限 | `chmod +x script.sh` |
| `ps` | 查看进程 | `ps aux \| grep nginx` |
| `kill` | 终止进程 | `kill -9 PID` |
| `curl` | HTTP 请求 | `curl -O https://example.com/file` |
| `tar` | 压缩归档 | `tar -czf archive.tar.gz dir/` |

### 3.4 流程控制

```bash
#!/usr/bin/env bash

# ---------- IF 条件 ----------
NAME="world"

if [[ "$NAME" == "world" ]]; then
    echo "Hello world"
elif [[ "$NAME" == "foo" ]]; then
    echo "Hello foo"
else
    echo "Unknown"
fi

# 数值比较（用 -eq, -ne, -lt, -gt, -le, -ge）
COUNT=5
if [[ $COUNT -gt 3 ]]; then
    echo "大于 3"
fi

# 文件测试
if [[ -f "file.txt" ]]; then     # 是文件
    echo "文件存在"
fi
if [[ -d "dir" ]]; then          # 是目录
    echo "目录存在"
fi
if [[ -z "$VAR" ]]; then         # 变量为空
    echo "变量为空"
fi
if [[ -n "$VAR" ]]; then         # 变量非空
    echo "变量非空"
fi

# ---------- FOR 循环 ----------

# 遍历列表
for item in one two three; do
    echo "$item"
done

# 遍历数字
for i in {1..5}; do
    echo "数字: $i"
done

# C 风格
for ((i=0; i<5; i++)); do
    echo "索引: $i"
done

# 遍历文件
for file in *.txt; do
    echo "文本文件: $file"
done

# ---------- WHILE 循环 ----------
count=0
while [[ $count -lt 5 ]]; do
    echo "计数: $count"
    ((count++))
done

# 读文件
while IFS= read -r line; do
    echo "行: $line"
done < "input.txt"

# ---------- CASE 分支 ----------
case "$1" in
    start)
        echo "启动服务..."
        ;;
    stop)
        echo "停止服务..."
        ;;
    restart|reload)
        echo "重启服务..."
        ;;
    *)
        echo "用法: $0 {start|stop|restart}"
        exit 1
        ;;
esac
```

### 3.5 函数与参数

```bash
#!/usr/bin/env bash

# ---------- 函数定义 ----------
function greet() {
    local name="$1"    # local = 局部变量（函数外不可见）
    local greeting="${2:-Hello}"  # 默认值
    echo "$greeting, $name"
}

# 简写形式
say_hi() {
    echo "Hi, $1!"
}

# 调用
greet "Alice" "你好"
say_hi "Bob"

# ---------- 参数处理 ----------
echo "脚本名:  $0"
echo "参数个数: $#"
echo "所有参数: $@"
echo "所有参数: $*"

# 参数遍历
for arg in "$@"; do
    echo "参数: $arg"
done

# getopts 解析命名参数
while getopts "f:o:v" opt; do
    case $opt in
        f) INPUT_FILE="$OPTARG" ;;
        o) OUTPUT_DIR="$OPTARG" ;;
        v) VERBOSE=true ;;
        *) echo "用法: $0 -f input -o output [-v]" >&2; exit 1 ;;
    esac
done
```

### 3.6 常用技巧

```bash
#!/usr/bin/env bash

# ---------- 管道与重定向 ----------
# stdout + stderr 分别重定向
cmd > stdout.log 2> stderr.log
# 合并重定向
cmd > all.log 2>&1
# 现代写法
cmd &> all.log

# 管道传递
ps aux | grep python | grep -v grep | awk '{print $2}'

# 进程替换
diff <(ls dir1) <(ls dir2)

# 子 shell
(cd /tmp && ls)

# ---------- 字符串操作 ----------
str="hello_world.txt"
echo "长度:   ${#str}"
echo "切片:   ${str:0:5}"          # hello
echo "替换:   ${str/world/everyone}"  # hello_everyone.txt
echo "全局替换: ${str//o/x}"          # hellx_wxrld.txt
echo "前缀删除: ${str#hello_}"        # world.txt
echo "后缀删除: ${str%.txt}"          # hello_world

# ---------- 数组 ----------
arr=("apple" "banana" "cherry")
echo "第一个: ${arr[0]}"
echo "所有:   ${arr[@]}"
echo "个数:   ${#arr[@]}"

# 遍历数组
for item in "${arr[@]}"; do
    echo "$item"
done

# ---------- 算术运算 ----------
a=5
b=3
echo "加法: $((a + b))"
echo "乘法: $((a * b))"
echo "自增: $((a++))"
```

### 3.7 Bash 安全写法

```bash
#!/usr/bin/env bash

# 严格模式（推荐每个脚本都加）
set -euo pipefail

# -e  : 遇到错误立即退出
# -u  : 使用未定义变量时报错
# -o pipefail : 管道中任一命令失败则整体失败
# IFS: 安全的分隔符（防止文件名含空格导致分裂）
IFS=$'\n\t'

# 出错时打印行号
trap 'echo "错误发生在行 $LINENO, 退出码: $?" >&2' ERR

# 临时文件安全
TMPFILE=$(mktemp)
trap "rm -f '$TMPFILE'" EXIT
```

### 3.8 常见坑点

| 问题 | 说明 | 解决方案 |
|------|------|----------|
| **忘记 chmod +x** | 脚本无法直接运行 | 先 `chmod +x script.sh` |
| **Windows 换行符** | `\r\n` 导致 syntax error | `dos2unix script.sh` |
| **`[[ ]]` vs `[ ]`** | 前者更强大更安全 | 默认用 `[[ ]]` |
| **未引用变量** | 含空格路径分裂为多参数 | 始终用双引号: `"$var"` |
| **set -e 太激进** | 某些预期内的非零退出也会中断 | 局部用 `|| true` 豁免 |
| **`$(cmd)` vs `` `cmd` ``** | 前者可嵌套，推荐 | 始终用 `$(...)` |

---

## 附录 A：跨平台对照速查

| 功能 | CMD | Bash |
|------|-----|------|
| 输出 | `echo text` | `echo "text"` |
| 变量 | `%VAR%` | `$VAR` 或 `${VAR}` |
| 注释 | `::` 或 `REM` | `#` |
| 目录列表 | `dir` | `ls` |
| 复制 | `copy` | `cp` |
| 移动 | `move` | `mv` |
| 删除文件 | `del` | `rm` |
| 删除目录 | `rd /s /q` | `rm -rf` |
| 查找字符串 | `find "str"` | `grep "str"` |
| 环境变量 | `set VAR=val` | `export VAR=val` |
| 退出码检查 | `%ERRORLEVEL%` | `$?` |
| 暂停 | `pause` | `read -p "按回车继续"` |
| 清屏 | `cls` | `clear` |
| 帮助 | `command /?` | `man command` |

## 附录 B：推荐实践

1. **每个脚本开头加注释**：说明用途、用法、作者、日期
2. **严格模式**：Bash 用 `set -euo pipefail`，BAT 用 `setlocal enabledelayedexpansion`
3. **错误处理**：检查退出码并给出有意义的错误信息
4. **日志输出**：保留执行记录，方便排查
5. **统一换行符**：Bash 脚本用 LF（Linux），BAT 脚本用 CRLF（Windows）
6. **变量命名**：全大写 = 环境变量/全局常量，小写 = 局部变量
7. **路径兼容**：尽量使用相对路径，或通过参数传入

---

> 本文档持续更新中 —— 遇到新场景随时补充。
