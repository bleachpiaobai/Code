# ==========================================
# 06-文件路径操作
# 功能：os.path 和 pathlib 基础用法
# ==========================================

import os
from pathlib import Path

# 路径拼接
path = os.path.join("folder", "sub", "file.txt")
print("路径:", path)

# 获取部分
print("文件名:", os.path.basename(path))
print("目录:", os.path.dirname(path))
print("扩展名:", os.path.splitext(path)[1])

# pathlib 方式（推荐 ✅）
p = Path("folder") / "sub" / "file.txt"
print("pathlib:", p)
print("后缀:", p.suffix)
