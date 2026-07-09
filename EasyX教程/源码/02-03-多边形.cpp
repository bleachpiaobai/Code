// ==========================================
// 02-03-多边形.cpp
// 功能：画多边形、扇形、圆弧
// 关键 API：polygon(), fillpolygon(), pie(), arc()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- 多边形 ----
    // 需要先准备顶点数组
    POINT tri[3] = {{50, 50}, {200, 50}, {125, 180}};
    setcolor(RED);
    polygon(tri, 3);                      // 空心三角形

    POINT pent[5] = {
        {300, 50}, {370, 20}, {440, 50},
        {420, 120}, {320, 120}
    };
    setfillcolor(GREEN);
    fillpolygon(pent, 5);                 // 实心五边形

    // ---- 扇形 ----
    // pie(left, top, right, bottom, 起始角度, 终止角度)
    // 角度单位：弧度（0 = 3点钟方向，逆时针）
    setfillcolor(PINK);
    pie(50, 220, 200, 370, 0, 3.14);      // 半圆（0 到 π）
    outtextxy(60, 380, "pie: 0 ~ 3.14 (半圆)");

    setfillcolor(YELLOW);
    pie(250, 220, 400, 370, 0, 4.71);     // 3/4 圆
    outtextxy(260, 380, "pie: 0 ~ 4.71 (3/4圆)");

    // ---- 圆弧 ----
    setcolor(BLUE);
    arc(500, 250, 600, 350, 0, 3.14);     // 只有弧线

    // ---- 椭圆 ----
    setcolor(MAGENTA);
    ellipse(550, 130, 620, 200);          // 空心椭圆
    setfillcolor(MAGENTA);
    fillellipse(560, 420, 620, 470);      // 实心椭圆

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 角度说明：
//   0     = 3 点钟方向
//   3.14  = 9 点钟方向
//   6.28  = 回到 3 点钟方向
//   顺时针方向（Y轴向下为正）
// ==========================================
