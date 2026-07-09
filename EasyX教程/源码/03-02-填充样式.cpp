// ==========================================
// 03-02-填充样式.cpp
// 功能：演示各种填充样式（实心、网格、斜线等）
// 关键 API：setfillstyle()
// ==========================================

#include <graphics.h>
#include <conio.h>

void showFill(int x, int y, int style, const char* name)
{
    setfillstyle(style, RGB(255, 100, 50));  // 样式 + 填充色
    solidrectangle(x, y, x + 80, y + 60);    // 画实心矩形
    setcolor(BLACK);
    outtextxy(x, y + 65, name);
}

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- 各种填充样式 ----
    showFill(30, 30, BS_SOLID, "实心");
    showFill(160, 30, BS_HATCHED, "网格");   // 需要配合 sethatchstyle
    showFill(290, 30, BS_HATCHED, "斜线");

    // ---- 设置不同的网格样式 ----
    // setfillstyle + sethatchstyle 组合使用
    setfillstyle(BS_HATCHED, BLUE);
    sethatchstyle(HS_BDIAGONAL);     // 左上到右下斜线
    solidrectangle(30, 150, 110, 210);
    outtextxy(30, 215, "HS_BDIAGONAL");

    sethatchstyle(HS_FDIAGONAL);     // 右上到左下
    solidrectangle(160, 150, 240, 210);
    outtextxy(160, 215, "HS_FDIAGONAL");

    sethatchstyle(HS_CROSS);         // 十字网格
    solidrectangle(290, 150, 370, 210);
    outtextxy(290, 215, "HS_CROSS");

    sethatchstyle(HS_DIAGCROSS);     // 斜十字网格
    solidrectangle(420, 150, 500, 210);
    outtextxy(420, 215, "HS_DIAGCROSS");

    // ---- 用填充颜色画渐变色环 ----
    for (int i = 0; i < 360; i += 15)
    {
        // 用 HSL 生成不同色相的颜色
        float hue = i;
        float r, g, b;
        // 简单色相转换：红→黄→绿→青→蓝→品红→红
        int segment = (int)(hue / 60) % 6;
        float f = (hue / 60) - (int)(hue / 60);
        float q = 1 - f;
        switch (segment)
        {
        case 0: r = 1; g = f; b = 0; break;
        case 1: r = q; g = 1; b = 0; break;
        case 2: r = 0; g = 1; b = f; break;
        case 3: r = 0; g = q; b = 1; break;
        case 4: r = f; g = 0; b = 1; break;
        case 5: r = 1; g = 0; b = q; break;
        }
        setfillcolor(RGB(int(r * 255), int(g * 255), int(b * 255)));
        // 围绕中心画一圈小方块
        int cx = 300, cy = 380;
        int radius = 90;
        float rad = i * 3.14159f / 180.0f;
        int bx = cx + int(radius * cos(rad));
        int by = cy + int(radius * sin(rad));
        solidrectangle(bx - 5, by - 5, bx + 5, by + 5);
    }
    outtextxy(230, 450, "HSL 色环（360度色相）");

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 setfillstyle(样式, 颜色)：
//    BS_SOLID   = 实心填充（最常用）
//    BS_HATCHED = 网格/纹理填充
//    配合 sethatchstyle() 选择不同的网格纹理
// ==========================================
