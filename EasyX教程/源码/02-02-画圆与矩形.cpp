// ==========================================
// 02-02-画圆与矩形.cpp
// 功能：画圆形、矩形、圆角矩形
// 关键 API：circle(), fillcircle(), rectangle(), roundrect()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- 圆形 ----
    // circle(中心x, 中心y, 半径) → 空心圆
    setcolor(RED);
    circle(120, 100, 60);         // 空心圆（只有边框）

    // fillcircle(中心x, 中心y, 半径) → 实心圆
    setfillcolor(RED);
    fillcircle(300, 100, 60);     // 实心圆（填充+边框）

    // 只有填充没有边框
    setfillcolor(RED);
    solidcircle(480, 100, 60);    // 无边框实心圆

    // ---- 矩形 ----
    // rectangle(left, top, right, bottom)
    setcolor(BLUE);
    rectangle(50, 220, 180, 340);     // 空心矩形

    setfillcolor(BLUE);
    fillrectangle(230, 220, 360, 340); // 实心矩形

    solidrectangle(410, 220, 540, 340); // 无边框实心矩形

    // ---- 圆角矩形 ----
    // roundrect(left, top, right, bottom, 圆角宽, 圆角高)
    setfillcolor(GREEN);
    fillroundrect(50, 390, 200, 460, 20, 20);   // 圆角矩形

    // 画一个笑脸（综合练习）
    setfillcolor(YELLOW);
    fillcircle(560, 350, 80);       // 黄色的脸
    setfillcolor(BLACK);
    fillcircle(535, 320, 8);        // 左眼
    fillcircle(585, 320, 8);        // 右眼
    setcolor(BLACK);
    arc(530, 350, 590, 390, 0, 3.14); // 嘴巴（弧线）

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 三个版本的函数：
//    circle/rectangle       → 空心（只画边框）
//    fillcircle/fillrectangle → 实心（填充+边框）
//    solidcircle/solidrect   → 实心（无边框，只有填充）
// ==========================================
