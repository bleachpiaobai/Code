# Git 操作 SOP

> 只列场景，不解释原理。照着敲就行。

---

## 场景一：本地已有项目，第一次上传到远程

```bash
cd my-project                    # 进入项目目录
git init                         # 初始化本地仓库
git add .                        # 添加所有文件到暂存区
git commit -m "first commit"     # 提交到本地仓库

# 在 GitHub/Gitee 网页上新建空仓库（不要勾选任何初始化选项）

git remote add origin git@github.com:你的用户名/仓库名.git
git push -u origin main          # 推送到远程
```

以后修改后上传：
```bash
git add .
git commit -m "改了什么"
git push
```

---

## 场景二：远程已有项目，第一次下载到本地

```bash
git clone git@github.com:用户名/仓库名.git
# 克隆到当前目录，生成 仓库名/ 文件夹

git clone git@github.com:用户名/仓库名.git my-folder
# 指定文件夹名
```

以后同步更新：
```bash
cd 项目目录
git pull            # 拉取远程最新
```

---

## 场景三：日常开发循环

```bash
# 1. 拉取最新
git pull

# 2. 改代码...

# 3. 提交
git add .                # 暂存所有修改
git commit -m "feat: xxxxx"   # 提交

# 4. 推送到远程
git push
```

---

## 场景四：推送被拒 → 先拉后推

```bash
git pull                # 拉取远程，自动合并
# 如果有冲突，手动编辑解决 → git add . → git commit
git push                # 再推送
```

---

## 场景五：紧急修复，切回主线

```bash
git stash               # 暂存当前未提交的修改
git checkout main       # 切回主分支
# ...修bug...
git checkout feature    # 切回开发分支
git stash pop           # 恢复之前暂存的工作
```

---

## 场景六：本地已有文件夹（不是git仓库），要关联远程

```bash
cd 你的项目文件夹

git init                         # 初始化本地仓库
git add .                        # 添加所有文件
git commit -m "init"

git remote add origin git@github.com:用户名/仓库名.git
git branch -M main               # 确保分支名是 main
git pull origin main --allow-unrelated-histories   # 拉取远程（可能有README等）
# 如有冲突 → 手动解决 → git add . → git commit

git push -u origin main
```

> `--allow-unrelated-histories` 是因为本地和远程是两个没有共同祖先的独立仓库，第一次合并需要用这个参数。

---

## 场景七：本地和远程关联不上（重新关联）

```bash
git remote -v                          # 查看当前远程
git remote remove origin               # 删除远程关联
git remote add origin git@github.com:用户名/仓库名.git
git push -u origin main
```

---

## 一句话速查

| 你要干嘛 | 敲什么 |
|:---------|:-------|
| 首次上传本地项目 | `init` → `add .` → `commit -m` → `remote add` → `push -u` |
| 下载远程项目 | `clone 地址` |
| 提交日常修改 | `add .` → `commit -m` → `push` |
| 同步远程最新 | `pull` |
| 暂存手头工作 | `stash` → 切分支 → ... → 切回来 → `stash pop` |
| 推送被拒 | `pull` → 解决冲突 → `push` |
