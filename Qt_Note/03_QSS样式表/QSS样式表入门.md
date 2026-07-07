---
tags:
  - qt
  - qss
  - stylesheet
  - beginner
created: 2026-07-07
---

# 🎨 QSS 样式表 入门笔记

> QSS（Qt Style Sheets，Qt 样式表）是 Qt 的界面美化系统，语法与 CSS 基本相同。通过 QSS，你可以轻松改变控件的颜色、字体、边框、背景等外观。

---

## 目录

1. [[#一、QSS 是什么|一、QSS 是什么]]
2. [[#二、快速上手|二、快速上手]]
3. [[#三、选择器 Selectors|三、选择器 Selectors]]
4. [[#四、盒模型 Box Model|四、盒模型 Box Model]]
5. [[#五、常用属性 Properties|五、常用属性 Properties]]
6. [[#六、伪状态 Pseudo-States|六、伪状态 Pseudo-States]]
7. [[#七、子控件 Sub-Controls|七、子控件 Sub-Controls]]
8. [[#八、完整控件美化示例|八、完整控件美化示例]]
9. [[#九、全局与局部样式|九、全局与局部样式]]
10. [[#十、QSS 文件加载|十、QSS 文件加载]]
11. [[#十一、常见坑点与排错|十一、常见坑点与排错]]

---

## 一、QSS 是什么

### 与 CSS 的关系

```
CSS (网页)       →  给 HTML 元素设置样式
QSS (Qt 界面)    →  给 Qt 控件设置样式
```

- 语法基本一样：`选择器 { 属性: 值; }`
- 属性名略有不同（QSS 用 `background-color` 而非 `background`）
- 支持大部分 CSS 2.1 特性 + Qt 特有扩展

### 能做什么

```cpp
// 美化前：系统默认样式（灰色、平面）
QPushButton btn;
btn->setText("按钮");

// 美化后：自定义样式
btn->setStyleSheet(R"(
    QPushButton {
        background-color: #4CAF50;
        color: white;
        border-radius: 10px;
        font-size: 16px;
        padding: 8px 16px;
    }
    QPushButton:hover {
        background-color: #45a049;
    }
)");
```

---

## 二、快速上手

### 2.1 三种使用方式

#### 方式一：代码中直接设置

```cpp
// 给单个控件设置样式
ui->btnSubmit->setStyleSheet("background-color: blue; color: white;");

// 给整个窗口/父控件设置样式（子控件继承）
this->setStyleSheet("QPushButton { font-size: 14px; }");
```

#### 方式二：从 QSS 文件加载

```cpp
// 1. 在 Qt Designer 中右键 → 改变样式表 → 导入
// 或 2. 代码中加载 QSS 文件
QFile file(":/styles/style.qss");
file.open(QFile::ReadOnly);
QString stylesheet = QString::fromLatin1(file.readAll());
qApp->setStyleSheet(stylesheet);  // 全局应用
```

#### 方式三：Qt Designer 中可视编辑

```
右键控件 → 改变样式表 → 直接输入 QSS
```

### 2.2 最简单的示例

```cpp
// 给整个应用程序设置一套样式
#include <QApplication>
#include <QFile>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    // 方法 A：设置全局样式
    app.setStyleSheet(R"(
        QMainWindow { background-color: #f0f0f0; }
        QPushButton {
            background-color: #0078d4;
            color: white;
            border: none;
            padding: 6px 12px;
            border-radius: 4px;
        }
        QPushButton:hover {
            background-color: #106ebe;
        }
    )");

    // ... 创建窗口并显示
    return app.exec();
}
```

---

## 三、选择器 Selectors

### 3.1 选择器类型

| 选择器 | 语法 | 作用范围 | 示例 |
|--------|------|----------|------|
| **类型选择器** | `QPushButton` | 匹配所有该类型控件 | `QPushButton { ... }` |
| **类选择器** | `.QPushButton` | 匹配该类型及其子类 | `.QPushButton { ... }` |
| **ID 选择器** | `#btnSubmit` | 匹配特定对象名 | `#btnSubmit { ... }` |
| **属性选择器** | `QPushButton[flat="true"]` | 匹配特定属性值 | 见下方 |
| **后代选择器** | `QDialog QPushButton` | 匹配对话窗内所有按钮 | 空格分隔 |
| **子选择器** | `QDialog > QPushButton` | 匹配直接子控件 | `>` 分隔 |
| **通配符** | `*` | 匹配所有控件 | `* { font-size: 12px; }` |

### 3.2 选择器详细示例

```cpp
// ====== 类型选择器 ======
// 所有 QPushButton
QPushButton {
    color: red;
}

// 所有 QLabel 和 QLineEdit
QLabel, QLineEdit {
    font-size: 14px;
}

// ====== ID/对象名选择器 ======
// 前提：在代码中设置了对象名
// ui->btnCancel->setObjectName("btnCancel");
// ui->btnSubmit->setObjectName("btnSubmit");
#btnSubmit {
    background-color: green;
    color: white;
}
#btnCancel {
    background-color: gray;
    color: white;
}

// ====== 属性选择器 ======
QPushButton[text="确定"] {
    font-weight: bold;
}
QPushButton[flat="true"] {
    border: none;
    background: transparent;
}

// ====== 后代/子选择器 ======
// 所有 QDialog 内部的 QPushButton
QDialog QPushButton {
    min-width: 80px;
}
// 只限 QDialog 的直接子 QPushButton
QDialog > QPushButton {
    padding: 10px;
}

// ====== 并集选择器 ======
QPushButton, QToolButton, QComboBox {
    border-radius: 4px;
}
```

### 3.3 选择器优先级

```
内联样式 (setStyleSheet 直接设)    最高
#ID 选择器                          高
类选择器 .QPushButton               中
类型选择器 QPushButton              低
* 通配符                            最低
```

```cpp
// 优先级示例：
// 假设有一个 QPushButton，对象名为 "myBtn"
// 以下样式按优先级生效：
* {
    color: black;          // 通配符 → 不生效（被覆盖）
}
QPushButton {
    color: blue;           // 类型 → 不生效（被覆盖）
}
#myBtn {
    color: red;            // ID → 生效！
}
```

---

## 四、盒模型 Box Model

### 4.1 QSS 盒模型

```
┌─────────────────────────────────┐
│         Margin (外边距)          │
│  ┌───────────────────────────┐  │
│  │      Border (边框)         │  │
│  │  ┌─────────────────────┐  │  │
│  │  │    Padding (内边距)   │  │  │
│  │  │  ┌───────────────┐  │  │  │
│  │  │  │   Content      │  │  │  │
│  │  │  │   (内容区域)    │  │  │  │
│  │  │  └───────────────┘  │  │  │
│  │  └─────────────────────┘  │  │
│  └───────────────────────────┘  │
└─────────────────────────────────┘
```

### 4.2 对应 QSS 属性

```cpp
QPushButton {
    /* 外边距 — 控件之间的间距 */
    margin: 10px;                 /* 四边统一 */
    margin: 10px 20px;            /* 上下 10，左右 20 */
    margin: 10px 20px 5px 15px;   /* 上 右 下 左（顺时针）*/
    margin-top: 10px;
    margin-right: 20px;
    margin-bottom: 5px;
    margin-left: 15px;

    /* 边框 */
    border: 2px solid #333;       /* 宽度 样式 颜色 */
    border-width: 1px 2px 3px 4px;
    border-style: solid;
    border-color: #333;
    border-radius: 8px;           /* 圆角半径 */
    border-top-left-radius: 10px; /* 单独设置每个角 */

    /* 内边距 — 内容与边框之间的距离 */
    padding: 8px 16px;
    padding-top: 5px;
    padding-bottom: 5px;
    padding-left: 10px;
    padding-right: 10px;
}
```

---

## 五、常用属性 Properties

### 5.1 背景与颜色

```cpp
QWidget {
    /* 背景色 */
    background-color: #ffffff;

    /* 背景图片 */
    background-image: url(:/images/bg.png);
    background-repeat: no-repeat;   /* repeat / repeat-x / repeat-y / no-repeat */
    background-position: center;    /* 位置 */

    /* 前景/文字颜色 */
    color: #333333;

    /* 选择高亮色（选中文本）*/
    selection-background-color: #0078d4;
    selection-color: white;
}
```

### 5.2 字体

```cpp
QLabel {
    font-family: "Microsoft YaHei", "PingFang SC", "Arial";
    font-size: 14px;
    font-weight: bold;         /* normal / bold / 100-900 */
    font-style: italic;        /* normal / italic / oblique */
    font: bold 16px "Arial";   /* 简写：weight size family */
}
```

### 5.3 边框

```cpp
QLineEdit {
    /* 基础边框 */
    border: 1px solid #ccc;

    /* 只设底边框（类似输入框下划线风格）*/
    border: none;
    border-bottom: 2px solid #0078d4;

    /* 圆角 */
    border-radius: 4px;

    /* 阴影效果（部分控件支持）*/
    /* 部分 Qt 风格不支持 box-shadow */
}
```

### 5.4 大小与间距

```cpp
QPushButton {
    min-width: 80px;
    min-height: 30px;
    max-width: 200px;
    max-height: 100px;

    /* 简写: width/height 只对某些控件有效 */
    width: 100px;      /* QSS 中的 width/height 类似 min 效果 */
    height: 40px;
}
```

### 5.5 其他常用属性

| 属性 | 说明 | 示例值 |
|------|------|--------|
| `opacity` | 透明度（部分控件） | `0.5` |
| `font` | 字体简写 | `bold 14px "Arial"` |
| `text-align` | 文本对齐 | `left`, `center`, `right` |
| `text-decoration` | 文本修饰 | `underline`, `none` |
| `letter-spacing` | 字间距 | `2px` |

---

## 六、伪状态 Pseudo-States

### 6.1 常用伪状态

| 伪状态 | 触发条件 | 示例 |
|--------|----------|------|
| `:hover` | 鼠标悬停 | `QPushButton:hover { background: #ddd; }` |
| `:pressed` | 鼠标按下 | `QPushButton:pressed { background: #999; }` |
| `:checked` | 选中状态（CheckBox/RadioButton） | `QCheckBox:checked { color: green; }` |
| `:unchecked` | 未选中 | `QCheckBox:unchecked { color: gray; }` |
| `:disabled` | 禁用 `setEnabled(false)` | `QPushButton:disabled { color: gray; }` |
| `:focus` | 获得焦点 | `QLineEdit:focus { border-color: blue; }` |
| `:selected` | 被选中（列表/表格） | `QListWidget::item:selected { background: blue; }` |
| `:read-only` | 只读 | `QLineEdit:read-only { background: #eee; }` |
| `:enabled` | 启用（默认） | `QPushButton:enabled { ... }` |
| `:default` | 默认按钮（按回车触发） | `QPushButton:default { border: 2px solid blue; }` |
| `:open` | 下拉打开 `:open` | `QComboBox:open { ... }` |
| `:on` / `:off` | 开关状态 | `QCheckBox:on { ... }` |

### 6.2 伪状态组合

```cpp
/* 悬停且选中的复选框 */
QCheckBox:checked:hover {
    color: darkgreen;
}

/* 禁用的按钮 */
QPushButton:disabled {
    background-color: #e0e0e0;
    color: #a0a0a0;
    border-color: #d0d0d0;
}

/* 获得焦点的输入框 */
QLineEdit:focus {
    border: 2px solid #0078d4;
    background-color: #f0f8ff;
}
```

### 6.3 伪状态否定

```cpp
/* 非禁用的按钮（即启用状态）*/
QPushButton:!disabled {
    cursor: pointer;
}

/* 没有被选中的项目 */
QListWidget::item:!selected {
    color: black;
}
```

---

## 七、子控件 Sub-Controls

### 7.1 什么是子控件

Qt 的复杂控件由多个子部分组成，QSS 可以分别美化这些部分：

```cpp
// 例如 QComboBox 包含：
//   QComboBox::drop-down   → 下拉箭头按钮
//   QComboBox::down-arrow  → 箭头图标

// QSpinBox 包含：
//   QSpinBox::up-button    → 向上按钮
//   QSpinBox::down-button  → 向下按钮

// QScrollBar 包含：
//   QScrollBar::handle     → 滑块
//   QScrollBar::add-line   → 增加行按钮
//   QScrollBar::sub-line   → 减少行按钮
```

### 7.2 常用子控件

| 子控件 | 所属控件 | 说明 |
|--------|----------|------|
| `::drop-down` | QComboBox | 下拉按钮区域 |
| `::down-arrow` | QComboBox, QSpinBox | 向下箭头图标 |
| `::up-arrow` | QSpinBox, QScrollBar | 向上箭头图标 |
| `::up-button` | QSpinBox, QScrollBar | 向上按钮区域 |
| `::down-button` | QSpinBox, QScrollBar | 向下按钮区域 |
| `::handle` | QScrollBar, QSlider | 滑块拖动手柄 |
| `::add-line` | QScrollBar | 增加行按钮 |
| `::sub-line` | QScrollBar | 减少行按钮 |
| `::add-page` | QScrollBar, QSlider | 滑块后的轨道区域 |
| `::sub-page` | QScrollBar, QSlider | 滑块前的轨道区域 |
| `::indicator` | QCheckBox, QRadioButton | 复选框/单选按钮的指示器 |
| `::item` | QListWidget, QTreeWidget | 列表/树中的项目 |
| `::menu` | QPushButton, QMenu | 下拉菜单 |
| `::tear` | QMenu | 菜单分隔符 |
| `::section` | QHeaderView | 表头区域 |
| `::chunk` | QProgressBar | 进度条填充块 |

### 7.3 子控件样式示例

```cpp
// ====== 美化复选框 ======
QCheckBox {
    spacing: 8px;                    /* 复选框与文字间距 */
    font-size: 14px;
}

QCheckBox::indicator {
    width: 18px;
    height: 18px;
    border: 2px solid #999;
    border-radius: 3px;
    background-color: white;
}

QCheckBox::indicator:checked {
    background-color: #0078d4;
    border-color: #0078d4;
    /* 也可以直接用图片 */
    /* image: url(:/icons/check.png); */
}

QCheckBox::indicator:hover {
    border-color: #0078d4;
}

// ====== 美化下拉框 ======
QComboBox {
    padding: 4px 8px;
    border: 1px solid #ccc;
    border-radius: 4px;
    background: white;
}

QComboBox:focus {
    border-color: #0078d4;
}

QComboBox::drop-down {
    subcontrol-origin: padding;
    subcontrol-position: top right;
    width: 24px;
    border-left: 1px solid #ddd;
}

QComboBox::down-arrow {
    width: 12px;
    height: 12px;
    /* 可以用图片代替默认箭头 */
    /* image: url(:/icons/arrow_down.png); */
}

// ====== 美化滚动条 ======
QScrollBar:vertical {
    width: 10px;
    background: #f0f0f0;
    margin: 0;
}

QScrollBar::handle:vertical {
    background: #c0c0c0;
    min-height: 30px;
    border-radius: 5px;
}

QScrollBar::handle:vertical:hover {
    background: #a0a0a0;
}

QScrollBar::add-line:vertical,
QScrollBar::sub-line:vertical {
    height: 0;           /* 隐藏上下箭头按钮 */
}

QScrollBar::add-page:vertical,
QScrollBar::sub-page:vertical {
    background: none;    /* 轨道背景透明 */
}
```

---

## 八、完整控件美化示例

### 8.1 按钮美化

```cpp
// ====== 现代化按钮 ======
QPushButton {
    background-color: #0078d4;
    color: white;
    border: none;
    padding: 8px 20px;
    font-size: 14px;
    font-weight: bold;
    border-radius: 6px;
    min-width: 80px;
}

QPushButton:hover {
    background-color: #106ebe;
}

QPushButton:pressed {
    background-color: #005a9e;
}

QPushButton:disabled {
    background-color: #e0e0e0;
    color: #a0a0a0;
}

// ====== 次要按钮（灰色）======
QPushButton#btnSecondary {
    background-color: white;
    color: #333;
    border: 1px solid #ccc;
}

QPushButton#btnSecondary:hover {
    background-color: #f0f0f0;
    border-color: #0078d4;
    color: #0078d4;
}
```

### 8.2 输入框美化

```cpp
QLineEdit {
    padding: 8px 12px;
    border: 1px solid #ddd;
    border-radius: 6px;
    font-size: 14px;
    color: #333;
    background-color: white;
    selection-background-color: #0078d4;
    selection-color: white;
}

QLineEdit:focus {
    border: 2px solid #0078d4;
    padding: 7px 11px;    /* 保持总大小不变（边框多 1px，padding 减 1px）*/
}

QLineEdit:disabled {
    background-color: #f5f5f5;
    color: #999;
}

QLineEdit[echoMode="2"] {  /* 密码模式 */
    lineedit-password-character: 42;  /* '*' 的 ASCII 码 */
}
```

### 8.3 进度条美化

```cpp
QProgressBar {
    border: 1px solid #ddd;
    border-radius: 6px;
    background-color: #f0f0f0;
    height: 20px;
    text-align: center;
    font-size: 12px;
    color: #333;
}

QProgressBar::chunk {
    background-color: qlineargradient(
        x1: 0, y1: 0, x2: 1, y2: 0,
        stop: 0 #0078d4,
        stop: 1 #00bcf2
    );
    border-radius: 5px;
}
```

### 8.4 标签页美化

```cpp
QTabWidget::pane {
    border: 1px solid #ddd;
    border-top: none;
    background: white;
}

QTabBar::tab {
    background: #f0f0f0;
    color: #666;
    padding: 8px 20px;
    border: 1px solid #ddd;
    border-bottom: none;
    border-top-left-radius: 6px;
    border-top-right-radius: 6px;
    margin-right: 2px;
}

QTabBar::tab:selected {
    background: white;
    color: #0078d4;
    font-weight: bold;
}

QTabBar::tab:hover:!selected {
    background: #e8e8e8;
    color: #333;
}
```

### 8.5 菜单美化

```cpp
QMenu {
    background: white;
    border: 1px solid #ddd;
    padding: 4px;
    border-radius: 8px;
}

QMenu::item {
    padding: 8px 30px 8px 20px;
    border-radius: 4px;
}

QMenu::item:selected {
    background: #e8f0fe;
    color: #0078d4;
}

QMenu::separator {
    height: 1px;
    background: #eee;
    margin: 4px 10px;
}
```

---

## 九、全局与局部样式

### 9.1 样式作用范围

```cpp
// ====== 全局样式（影响整个应用）======
int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    app.setStyleSheet(R"(
        QPushButton { font-size: 14px; }
        QLineEdit { padding: 4px; }
    )");
    // 所有窗口的所有按钮都会受影响
}

// ====== 窗口级样式（只影响该窗口及其子控件）======
MainWindow::MainWindow() {
    // 只在此窗口和其子控件中生效
    this->setStyleSheet(R"(
        QPushButton { background: blue; }
    )");
}

// ====== 控件级样式（只影响特定控件）======
ui->btnOK->setStyleSheet("background: green; color: white;");
```

### 9.2 样式冲突与覆盖

```cpp
// 全局 → 窗口 → 控件，更具体的覆盖更宽泛的

// 全局：所有按钮字体 14px
qApp->setStyleSheet("QPushButton { font-size: 14px; color: black; }");

// 窗口：该窗口按钮颜色变红（只覆盖 color，font-size 继承全局的）
window->setStyleSheet("QPushButton { color: red; }");
// 结果：该窗口按钮 → font-size: 14px（全局）, color: red（窗口覆盖）
```

**⚠️ 注意**：很多控件在设置了 QSS 后，默认风格会被完全覆盖。例如：

```cpp
// 如果只设了 color，Qt 可能会重置 background-color 为默认
// 所以最好一次性设置完整
QPushButton {
    background-color: ...;
    color: ...;
    border: ...;
    /* 尽量写完整 */
}
```

---

## 十、QSS 文件加载

### 10.1 从外部 QSS 文件加载

```cpp
// ====== 步骤 1：创建 style.qss 文件 ======
/* style.qss */
QMainWindow {
    background-color: #f5f5f5;
}
QPushButton {
    background-color: #0078d4;
    color: white;
    border: none;
    padding: 6px 16px;
    border-radius: 4px;
}
QPushButton:hover {
    background-color: #106ebe;
}

// ====== 步骤 2：添加到资源文件 ======
<!-- resources.qrc -->
<RCC>
    <qresource prefix="/">
        <file>styles/style.qss</file>
    </qresource>
</RCC>

// ====== 步骤 3：在 main.cpp 中加载 ======
#include <QApplication>
#include <QFile>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    // 从资源文件加载
    QFile styleFile(":/styles/style.qss");
    if (styleFile.open(QFile::ReadOnly)) {
        QString style = QString::fromLatin1(styleFile.readAll());
        qApp->setStyleSheet(style);
        styleFile.close();
    }

    // 或从外部文件加载（部署时更方便修改）
    QFile externalFile("app.qss");
    if (externalFile.open(QFile::ReadOnly)) {
        qApp->setStyleSheet(externalFile.readAll());
        externalFile.close();
    }

    return app.exec();
}
```

### 10.2 热重载 QSS（开发时调试用）

```cpp
// 开发时按 F5 重新加载 QSS 文件，无需重启程序
void MainWindow::reloadStyleSheet() {
    QFile file(":/styles/style.qss");
    file.open(QFile::ReadOnly);
    QString style = QString::fromLatin1(file.readAll());
    qApp->setStyleSheet(style);

    // 或只刷新当前窗口
    // this->setStyleSheet(style);

    qDebug() << "样式已重新加载";
}
```

---

## 十一、常见坑点与排错

### 11.1 常见问题

| 问题 | 原因 | 解决方案 |
|------|------|----------|
| **样式不生效** | 选择器写错了 | 检查控件类名是否准确（如 `QPushButton` 不是 `QButton`）|
| **样式被默认风格覆盖** | 设了部分属性导致其他属性重置 | 补全所有属性，或只保留必要的并调整顺序 |
| **子控件样式不生效** | 忘记写 `::` | 使用 `QComboBox::drop-down` 而非 `QComboBox.drop-down` |
| **图片路径错误** | QSS 中的 URL 路径不正确 | 使用资源路径 `url(:/images/pic.png)` |
| **继承的控件样式不对** | 类型选择器不匹配子类 | 用类选择器 `.QAbstractButton` 匹配子类 |
| **样式在不同平台显示不同** | 各平台默认样式差异大 | 尽量多设属性，不要依赖默认值 |
| **Runtime 切换 QSS 后无变化** | 控件缓存了旧样式 | 调用 `widget->style()->unpolish(w); widget->style()->polish(w);` |

### 11.2 强制刷新样式

```cpp
// 如果切换 QSS 后某些控件没有更新样式
void forceStyleUpdate(QWidget *widget) {
    widget->style()->unpolish(widget);
    widget->style()->polish(widget);
    widget->update();
}

// 递归刷新所有子控件
void forceStyleUpdateRecursive(QWidget *widget) {
    widget->style()->unpolish(widget);
    widget->style()->polish(widget);
    widget->update();
    for (auto *child : widget->findChildren<QWidget*>()) {
        forceStyleUpdateRecursive(child);
    }
}
```

### 11.3 调试技巧

```cpp
// 1. 临时用高亮边框查看控件布局
* {
    border: 1px solid red !important;
}

// 2. 查看控件的对象名（在 Qt Creator 中选中控件，看属性面板）
// 或者打印
qDebug() << "对象名:" << widget->objectName();

// 3. 打印控件的当前样式表
qDebug() << "样式:" << widget->styleSheet();

// 4. 使用 qApp 设置全局样式，临时覆盖所有
qApp->setStyleSheet("QPushButton { background: yellow !important; }");
```

### 11.4 QSS 与不同 Qt 风格的兼容性

```cpp
// Windows 风格：兼容性最好，QSS 效果完整
// Fusion 风格：现代化默认风格，QSS 效果也很好（推荐）
// macOS 风格：部分 QSS 属性不支持
// 某些 Linux 风格：可能有兼容问题

// 建议：使用 Fusion 风格 + QSS
#include <QApplication>
#include <QStyleFactory>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    app.setStyle(QStyleFactory::create("Fusion"));  // 👈 先设 Fusion 风格
    // 再加载 QSS
    // 推荐组合：Fusion + QSS = 跨平台表现最一致
}
```

---

> **一句话总结**：QSS = CSS 语法 + Qt 控件名 + 伪状态（`:hover`）+ 子控件（`::indicator`），用 `Fusion` 风格 + `qApp->setStyleSheet()` 是最佳实践。
