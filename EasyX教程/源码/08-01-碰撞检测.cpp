// ==========================================
// 08-01-碰撞检测.cpp
// 功能：演示矩形碰撞和圆形碰撞检测
// 关键概念：AABB碰撞、距离碰撞
// ==========================================

#include <graphics.h>
#include <conio.h>

// ---- 矩形碰撞检测（AABB）----
bool hitRect(int ax, int ay, int aw, int ah,
             int bx, int by, int bw, int bh)
{
    return ax < bx + bw && ax + aw > bx
        && ay < by + bh && ay + ah > by;
}

// ---- 圆形碰撞检测 ----
bool hitCircle(int ax, int ay, int ar,
               int bx, int by, int br)
{
    int dx = ax - bx;
    int dy = ay - by;
    int dist = dx * dx + dy * dy;
    int radSum = ar + br;
    return dist < radSum * radSum;
}

int main()
{
    initgraph(640, 480);
    BeginBatchDraw();

    // 控制块（方向键控制）
    int px = 100, py = 100, pw = 50, ph = 50;

    // 固定块（红色）
    int ex = 400, ey = 150, ew = 80, eh = 80;

    // 控制球
    int cx = 100, cy = 350, cr = 25;

    // 固定球
    int fx = 400, fy = 350, fr = 35;

    while (!_kbhit())
    {
        // ---- 移动控制块 ----
        if (GetAsyncKeyState(VK_LEFT) & 0x8000)  px -= 3;
        if (GetAsyncKeyState(VK_RIGHT) & 0x8000) px += 3;
        if (GetAsyncKeyState(VK_UP) & 0x8000)    py -= 3;
        if (GetAsyncKeyState(VK_DOWN) & 0x8000)  py += 3;

        // ---- 移动控制球（A/D W/S）----
        if (GetAsyncKeyState('A') & 0x8000) cx -= 3;
        if (GetAsyncKeyState('D') & 0x8000) cx += 3;
        if (GetAsyncKeyState('W') & 0x8000) cy -= 3;
        if (GetAsyncKeyState('S') & 0x8000) cy += 3;

        // ---- 碰撞检测 ----
        bool rectHit = hitRect(px, py, pw, ph, ex, ey, ew, eh);
        bool circHit = hitCircle(cx, cy, cr, fx, fy, fr);

        // ---- 绘制 ----
        cleardevice();

        // 固定块（红色）
        setfillcolor(RGB(200, 50, 50));
        solidrectangle(ex, ey, ex + ew, ey + eh);

        // 控制块（根据碰撞变色）
        setfillcolor(rectHit ? RGB(50, 255, 50) : RGB(50, 150, 255));
        solidrectangle(px, py, px + pw, py + ph);

        // 固定球
        setfillcolor(RGB(200, 50, 200));
        solidcircle(fx, fy, fr);

        // 控制球
        setfillcolor(circHit ? RGB(50, 255, 50) : RGB(255, 200, 50));
        solidcircle(cx, cy, cr);

        // 显示碰撞状态
        setcolor(BLACK);
        setfont(20, 0, "微软雅黑");
        outtextxy(10, 10, rectHit ? "🔴 矩形碰撞中！" : "🟢 矩形未碰撞");
        outtextxy(10, 35, circHit ? "🔴 圆形碰撞中！" : "🟢 圆形未碰撞");
        outtextxy(10, 65, "方向键=移动方块  WASD=移动球");

        FlushBatchDraw();
        Sleep(16);
    }

    EndBatchDraw();
    closegraph();
    return 0;
}

// ==========================================
// 碰撞检测是游戏中最核心的技术之一！
//
// 矩形碰撞（AABB = Axis-Aligned Bounding Box）：
//   两个矩形在 X 轴和 Y 轴分别判断是否重叠
//   适用于：挡板、砖块、地图碰撞
//
// 圆形碰撞：
//   两个圆心距离 < 两个半径之和
//   适用于：球、子弹、角色
//
// 游戏优化：先用矩形碰撞做"粗略检测"
//          再用圆形碰撞做"精确检测"
// ==========================================
