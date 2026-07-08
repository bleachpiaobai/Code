---
tags:
  - pygame
  - lesson
  - basic
---

# 🎨 第04课：颜色与RGB

> 目标：深入理解 Pygame 中的颜色表示方法，学会调色和渐变。

---

## 一、RGB 颜色模型

Pygame 用 `(R, G, B)` 元组表示颜色，每个分量取值 **0 ~ 255**：

```
(255, 0, 0)    红色
(0, 255, 0)    绿色
(0, 0, 255)    蓝色
(255, 255, 0)  黄色
(0, 255, 255)  青色
(255, 0, 255)  品红
(255, 255, 255) 白色
(0, 0, 0)      黑色
```

## 二、常用颜色常量

```python
# 标准颜色
RED     = (255, 0, 0)
GREEN   = (0, 255, 0)
BLUE    = (0, 0, 255)
YELLOW  = (255, 255, 0)
CYAN    = (0, 255, 255)
MAGENTA = (255, 0, 255)
WHITE   = (255, 255, 255)
BLACK   = (0, 0, 0)
GRAY    = (128, 128, 128)

# 游戏常用色
SKY_BLUE    = (135, 206, 235)     # 天空蓝
GRASS_GREEN = (34, 139, 34)       # 草绿
BROWN       = (139, 69, 19)       # 棕色（泥土）
ORANGE      = (255, 165, 0)       # 橙色
PINK        = (255, 192, 203)     # 粉色
DARK_GRAY   = (64, 64, 64)        # 深灰
LIGHT_GRAY  = (200, 200, 200)     # 浅灰
```

## 三、颜色生成技巧

### 3.1 随机颜色

```python
import random
r = random.randint(0, 255)
g = random.randint(0, 255)
b = random.randint(0, 255)
color = (r, g, b)
```

### 3.2 同一色系微调

```python
# 红色系：固定 R，微调 G 和 B
base_red = (200, 0, 0)
dark_red = (150, 0, 0)
light_red = (255, 100, 100)
```

### 3.3 随时间变色

```python
import math, time
t = time.time()

# 用 sin 让颜色循环变化
r = int(128 + 127 * math.sin(t * 0.5))
g = int(128 + 127 * math.sin(t * 0.7 + 2))
b = int(128 + 127 * math.sin(t * 0.9 + 4))
color = (r, g, b)
```

### 3.4 HSL → RGB 思维

```
R = 255, G = 0~255 递增  →  红→黄 (火焰)
R = 255~0 递减, G = 255  →  黄→绿 (草地)
G = 255, B = 0~255 递增  →  绿→青 (水面)
```

## 四、渐变效果

### 4.1 水平渐变

```python
def draw_horizontal_gradient(screen, color1, color2, rect):
    """从左到右渐变"""
    x, y, w, h = rect
    for i in range(w):
        ratio = i / w
        r = int(color1[0] * (1 - ratio) + color2[0] * ratio)
        g = int(color1[1] * (1 - ratio) + color2[1] * ratio)
        b = int(color1[2] * (1 - ratio) + color2[2] * ratio)
        pygame.draw.line(screen, (r, g, b), (x + i, y), (x + i, y + h))

# 使用
draw_horizontal_gradient(screen, (255, 0, 0), (0, 0, 255), (100, 100, 600, 200))
```

### 4.2 垂直渐变（天空效果）

```python
def draw_sky_gradient(screen, rect):
    """从上到下渐变：深蓝 → 浅蓝 → 淡蓝（天空效果）"""
    x, y, w, h = rect
    top_color = (25, 25, 112)      # 深蓝
    mid_color = (100, 180, 255)    # 中蓝
    bottom_color = (200, 230, 255) # 浅蓝

    for i in range(h):
        ratio = i / h
        if ratio < 0.5:
            # 上半段：深→中
            r = int(top_color[0] + (mid_color[0] - top_color[0]) * ratio * 2)
            g = int(top_color[1] + (mid_color[1] - top_color[1]) * ratio * 2)
            b = int(top_color[2] + (mid_color[2] - top_color[2]) * ratio * 2)
        else:
            # 下半段：中→浅
            r = int(mid_color[0] + (bottom_color[0] - mid_color[0]) * (ratio - 0.5) * 2)
            g = int(mid_color[1] + (bottom_color[1] - mid_color[1]) * (ratio - 0.5) * 2)
            b = int(mid_color[2] + (bottom_color[2] - mid_color[2]) * (ratio - 0.5) * 2)
        pygame.draw.line(screen, (r, g, b), (x, y + i), (x + w, y + i))
```

## 五、Pygame Color 对象

```python
# 除了元组，还可以用 pygame.Color
c = pygame.Color(255, 0, 0)        # 红色
c = pygame.Color(255, 0, 0, 128)   # 红色半透明（需要 SRCALPHA）

# Color 对象有更多方法
c = pygame.Color("red")            # 用名字
c = pygame.Color("#FF0000")        # 十六进制
print(c.r, c.g, c.b, c.a)         # 255, 0, 0, 255
c.hsla                            # HSL 表示
c.correct_gamma(2.2)              # Gamma 校正
```

## 六、完整可运行代码

```python
"""04-颜色与RGB.py"""
import pygame
import sys
import math
import time

pygame.init()
screen = pygame.display.set_mode((800, 600))
clock = pygame.time.Clock()
pygame.display.set_caption("第04课：颜色与RGB")

# 预定义颜色
RED     = (255, 0, 0)
GREEN   = (0, 255, 0)
BLUE    = (0, 0, 255)
YELLOW  = (255, 255, 0)
CYAN    = (0, 255, 255)
MAGENTA = (255, 0, 255)
ORANGE  = (255, 165, 0)
WHITE   = (255, 255, 255)
GRAY    = (128, 128, 128)

def draw_gradient(screen, color1, color2, rect, horizontal=True):
    x, y, w, h = rect
    length = w if horizontal else h
    for i in range(length):
        ratio = i / length
        r = int(color1[0] * (1 - ratio) + color2[0] * ratio)
        g = int(color1[1] * (1 - ratio) + color2[1] * ratio)
        b = int(color1[2] * (1 - ratio) + color2[2] * ratio)
        if horizontal:
            pygame.draw.line(screen, (r, g, b), (x + i, y), (x + i, y + h))
        else:
            pygame.draw.line(screen, (r, g, b), (x, y + i), (x + w, y + i))

start = time.time()
while True:
    for event in pygame.event.get():
        if event.type == pygame.QUIT:
            pygame.quit()
            sys.exit()

    t = time.time() - start
    screen.fill((0, 0, 0))

    # 渐变背景
    draw_gradient(screen, (25, 25, 80), (135, 206, 235),
                  (0, 0, 800, 600), horizontal=False)

    # 随时间变化的圆圈
    x = 400 + math.sin(t * 1.5) * 200
    y = 300 + math.cos(t * 2) * 150
    r = int(128 + 127 * math.sin(t * 0.7))
    g = int(128 + 127 * math.sin(t * 0.9 + 2))
    b = int(128 + 127 * math.sin(t * 1.1 + 4))

    # 外发光效果
    for i in range(10, 0, -1):
        alpha = i * 8
        glow = (min(r + 50, 255), min(g + 50, 255), min(b + 50, 255))
        pygame.draw.circle(screen, glow, (int(x), int(y)), 40 + i * 5, 2)

    pygame.draw.circle(screen, (r, g, b), (int(x), int(y)), 40)

    pygame.display.flip()
    clock.tick(60)
```

> ✅ 运行后会看到渐变天空 + 一个颜色循环变化的动态圆球。
