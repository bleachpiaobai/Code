// ==========================================
// 08-02-多物体管理.cpp
// 功能：用数组管理多个物体的运动
// 关键概念：结构化数据、统一更新、统一绘制
// ==========================================

#include <graphics.h>
#include <conio.h>

// ---- 定义一个"小球"结构体 ----
struct Ball
{
    int x, y;      // 位置
    int vx, vy;    // 速度
    int r;         // 半径
    COLORREF color;// 颜色
};

int main()
{
    initgraph(640, 480);
    BeginBatchDraw();

    // ---- 创建一堆球 ----
    const int COUNT = 20;
    Ball balls[COUNT];

    srand(12345);  // 固定随机种子，每次运行效果一致
    for (int i = 0; i < COUNT; i++)
    {
        balls[i].x = rand() % 600 + 20;
        balls[i].y = rand() % 400 + 20;
        balls[i].vx = rand() % 7 - 3;    // -3 ~ 3
        balls[i].vy = rand() % 7 - 3;
        balls[i].r = rand() % 20 + 10;    // 10~30
        balls[i].color = RGB(rand() % 256, rand() % 256, rand() % 256);
    }

    while (!_kbhit())
    {
        // ---- 更新所有球 ----
        for (int i = 0; i < COUNT; i++)
        {
            balls[i].x += balls[i].vx;
            balls[i].y += balls[i].vy;

            // 边界反弹
            if (balls[i].x - balls[i].r <= 0 ||
                balls[i].x + balls[i].r >= 640)
                balls[i].vx = -balls[i].vx;
            if (balls[i].y - balls[i].r <= 0 ||
                balls[i].y + balls[i].r >= 480)
                balls[i].vy = -balls[i].vy;
        }

        // ---- 绘制所有球 ----
        cleardevice();
        for (int i = 0; i < COUNT; i++)
        {
            setfillcolor(balls[i].color);
            solidcircle(balls[i].x, balls[i].y, balls[i].r);
        }

        // 显示信息
        char info[64];
        sprintf_s(info, "球的数量: %d  |  按任意键退出", COUNT);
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
// 💡 多物体管理的关键思路：
//
//   1. 用结构体/类封装物体的所有属性
//   2. 用数组/向量存储多个物体
//   3. 循环遍历更新每个物体
//   4. 循环遍历绘制每个物体
//
// 这就是后面"飞机大战"中管理子弹和敌机的基础！
//
// 试试修改：
//   COUNT = 100 → 看看能跑多少个球
//   给球加上重力 → vy += 0.2
//   球与球之间碰撞 → 需要两两检测
// ==========================================
