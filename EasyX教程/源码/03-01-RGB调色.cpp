// ==========================================
// 03-01-RGB调色.cpp
// 功能：展示 RGB 颜色模型，显示不同颜色方块
// 关键 API：RGB(), setfillcolor()
// ==========================================

#include <graphics.h>
#include <conio.h>

// 显示一个彩色方块并标注颜色值
void showColor(int x, int y, COLORREF color, const char* name)
{
    setfillcolor(color);
    solidrectangle(x, y, x + 80, y + 40);
    setcolor(BLACK);
    outtextxy(x, y + 45, name);
}

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- RGB 基本三原色 ----
    showColor(30, 30, RGB(255, 0, 0), "R(255,0,0)");
    showColor(30, 100, RGB(0, 255, 0), "G(0,255,0)");
    showColor(30, 170, RGB(0, 0, 255), "B(0,0,255)");

    // ---- RGB 混合 ----
    showColor(240, 30, RGB(255, 255, 0), "R+G=黄");
    showColor(240, 100, RGB(0, 255, 255), "G+B=青");
    showColor(240, 170, RGB(255, 0, 255), "R+B=品红");

    // ---- 灰度（三个值相等）----
    showColor(450, 30, RGB(0, 0, 0), "黑(0,0,0)");
    showColor(450, 100, RGB(128, 128, 128), "灰(128)");
    showColor(450, 170, RGB(255, 255, 255), "白(255)");

    // ---- 渐变色条 ----
    for (int i = 0; i < 256; i++)
    {
        // 红色渐变
        setcolor(RGB(i, 0, 0));
        line(30 + i, 280, 30 + i, 310);

        // 绿色渐变
        setcolor(RGB(0, i, 0));
        line(30 + i, 320, 30 + i, 350);

        // 蓝色渐变
        setcolor(RGB(0, 0, i));
        line(30 + i, 360, 30 + i, 390);
    }

    outtextxy(30, 395, "← 0 → 255  红/绿/蓝渐变");

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 RGB(红, 绿, 蓝) 每个分量 0~255
//    (0,0,0) = 黑色   (255,255,255) = 白色
//    三个值相等 = 灰度
//    setcolor() / setfillcolor() 都可以用 RGB()
// ==========================================
