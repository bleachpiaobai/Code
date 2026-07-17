# 系统脚本语言 SOP

> 只列场景，不解释原理。照着敲就行。

---

## 场景一：导航与文件浏览

```cmd
cd /d D:\Projects          # 切到 D 盘
dir /b                     # 简洁列表
dir /a /s /b               # 全部文件（含隐藏），递归
dir /o:-d /t:w             # 按修改时间倒序（最近改了啥）
tree /f                    # 树形目录结构
```

---

## 场景二：文件操作

```cmd
copy a.txt b.txt            # 复制文件
xcopy /e /h /d /y src dst  # 增量备份（新的才复制）
robocopy src dst /e /xo    # 多线程增量同步
move old.txt new.txt       # 重命名
del /s /q *.tmp            # 清理临时文件
rd /s /q folder            # 删除整个目录树
```

---

## 场景三：文本搜索与对比

```cmd
find /i "error" log.txt                      # 搜文本（忽略大小写）
findstr /r "err.*[0-9]" app.log             # 正则搜
find /c "TODO" source.txt                   # 统计出现次数
fc /a file1.txt file2.txt                   # 对比文件差异
sort input.txt /o output.txt                # 排序
```

---

## 场景四：批量循环处理

```batch
:: 数字循环 1→10
for /l %%i in (1,1,10) do echo %%i

:: 遍历当前目录所有 .txt
for %%f in (*.txt) do echo %%f

:: 递归查找 .log 并打印
for /r . %%f in (*.log) do echo %%f

:: 逐行读取文件
for /f "usebackq delims=" %%l in ("list.txt") do echo %%l

:: CSV 解析（取第 1,3 列，逗号分隔，跳过表头）
for /f "tokens=1,3 delims=, skip=1" %%a in (data.csv) do echo %%a - %%b
```

---

## 场景五：写一个 .bat 脚本

```batch
@echo off
setlocal enabledelayedexpansion

set SOURCE=C:\input
set TARGET=C:\output

if not exist "%SOURCE%" (
    echo 源目录不存在
    exit /b 1
)

for %%f in ("%SOURCE%\*.txt") do (
    copy "%%f" "%TARGET%\" >nul
    echo 已复制: %%f
)

echo 完成!
pause
```

---

## 场景六：写一个 .sh 脚本

```bash
#!/usr/bin/env bash
set -euo pipefail

SOURCE="./input"
TARGET="./output"

mkdir -p "$TARGET"

for file in "$SOURCE"/*.txt; do
    [[ -f "$file" ]] || continue
    cp "$file" "$TARGET/"
    echo "已复制: $(basename "$file")"
done

echo "完成!"
```

---

## 场景七：进程和端口排查

```cmd
tasklist | find "chrome"                 # 找进程
taskkill /f /im notepad.exe             # 强制关闭
netstat -ano | find "LISTEN"            # 看哪些端口在监听
netstat -ano | find ":8080"             # 查 8080 被谁占了
```

---

## 场景八：网络排查

```cmd
ping -n 1 8.8.8.8                        # 测联网通不通
ipconfig /all                            # 看本机 IP、网关、DNS
ipconfig /flushdns                       # 清 DNS 缓存
tracert -d 8.8.8.8                       # 路由追踪
nslookup google.com                      # DNS 解析
```

---

## 场景九：系统维护

```cmd
chkdsk D: /f                             # 修复磁盘错误
sfc /scannow                             # 修复系统文件
shutdown /r /t 0                         # 立即重启
shutdown /s /t 60                        # 1 分钟后关机
powercfg /energy                         # 生成能耗报告
```

---

## 场景十：权限与注册表

```cmd
icacls folder /grant %username%:F /t     # 授予完全控制权
reg query HKLM\...\Run                   # 查看开机启动项
reg add HKCU\...\Run /v MyApp /d "C:\a.bat" /f  # 添加开机启动
```

---

## 场景十一：Bash 常用操作

```bash
grep -r "error" .                       # 递归搜索
find . -name "*.log" -type f            # 找文件
chmod +x script.sh                      # 加执行权限
ps aux | grep python                    # 看进程
kill -9 PID                             # 强杀进程
tar -czf archive.tar.gz dir/            # 压缩
tar -xzf archive.tar.gz                 # 解压
curl -O https://example.com/file.zip    # 下载文件
diff file1.txt file2.txt                # 对比文件
```

---

## 一句话速查

| 你要干嘛 | CMD | Bash |
|:---------|:----|:------|
| 列出文件 | `dir` | `ls -la` |
| 切换目录 | `cd /d D:\` | `cd /home` |
| 复制 | `copy a b` | `cp a b` |
| 复制（含子目录） | `xcopy /e /i src dst` | `cp -r src dst` |
| 移动/重命名 | `move a b` | `mv a b` |
| 删除文件 | `del f` | `rm f` |
| 删除目录 | `rd /s /q d` | `rm -rf d` |
| 创建目录 | `md d` | `mkdir -p d` |
| 搜文本 | `find "str" f` | `grep "str" f` |
| 搜文件 | `dir /s /b` | `find . -name "*.log"` |
| 看进程 | `tasklist` | `ps aux` |
| 杀进程 | `taskkill /f /im n.exe` | `kill -9 PID` |
| 看网络 | `netstat -ano` | `ss -tunlp` |
| 看IP | `ipconfig` | `ip a` |
| 测网络 | `ping 8.8.8.8` | `ping 8.8.8.8` |
| 清屏 | `cls` | `clear` |
| 帮助 | `命令 /?` | `man 命令` 或 `命令 --help` |
