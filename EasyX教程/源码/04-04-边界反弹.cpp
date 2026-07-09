// ==========================================
// 04-04-边界反弹.cpp
// 功能：小球在窗口内来回弹跳（物理基础）
// 关键概念：速度反转、边界检测
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    BeginBatchDraw();

    int x = 100, y = 100;
    int vx = 4, vy = 3;          // x和y方向的速度
    int radius = 25;

    while (!_kbhit())
    {
        // ---- 更新位置 ----
        x += vx;
        y += vy;

        // ---- 边界碰撞检测 + 速度反转 ----
        if (x - radius <= 0 || x + radius >= 640)
            vx = -vx;            // 左右边界：X 速度反向
        if (y - radius <= 0 || y + radius >= 480)
            vy = -vy;            // 上下边界：Y 速度反向

        // ---- 卡在边界内（防止溢出）----
        if (x - radius < 0) x = radius;
        if (x + radius > 640) x = 640 - radius;
        if (y - radius < 0) y = radius;
        if (y + radius > 480) y = 480 - radius;

        // ---- 绘制 ----
        cleardevice();
        setfillcolor(RGB(255, 100, 50));
        fillcircle(x, y, radius);

        // 显示速度信息
        char info[64];
        sprintf_s(info, "速度: (%d, %d)  按任意键退出", vx, vy);
        setcolor(BLACK);
        outtextxy(10, 10, info);

        FlushBatchDraw();
        Sleep(16);
    }

    EndBatchDraw();
    closegraph();
    return 0;
}

// ==========================================
// 碰撞物理：
//   左右反弹 → vx = -vx
//   上下反弹 → vy = -vy
//
// 试试修改：
//   vx = 6, vy = 2  → 水平快速移动
//   vx = 3, vy = 6  → 垂直快速移动
//   在反弹时改变颜色 → 每次碰撞换色
// ==========================================
