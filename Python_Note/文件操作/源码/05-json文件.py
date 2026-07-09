# ==========================================
# 05-JSON 文件读写
# 功能：json.dump / json.load
# ==========================================

import json

data = {"name": "小明", "age": 18, "scores": [85, 92]}

# 写入 JSON
with open("data.json", "w", encoding="utf-8") as f:
    json.dump(data, f, ensure_ascii=False, indent=2)

# 读取 JSON
with open("data.json", "r", encoding="utf-8") as f:
    loaded = json.load(f)
    print(loaded["name"])
    print(loaded["scores"])

import os; os.remove("data.json")
