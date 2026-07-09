// ==========================================
// 06-03-序列帧动画.cpp
// 功能：用多张图片切换实现行走动画
// 关键概念：帧切换、序列帧
// ==========================================
//
// ⚠️ 需要 4 张图片：walk1.png ~ walk4.png
//    如果没有图片，程序会自己画四个"帧"来演示
//
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    BeginBatchDraw();

    // ---- 准备 4 帧动画图片（用代码画）----
    IMAGE frames[4];
    int colors[4] = {BLUE, GREEN, RED, YELLOW};
    int legOffset[4] = {0, 4, 0, -4};   // 腿的位置变化模拟走路

    for (int i = 0; i < 4; i++)
    {
        frames[i].Resize(40, 60);       // 设置图片大小
        SetWorkingImage(&frames[i]);

        setbkcolor(WHITE);
        cleardevice();

        // 身体
        setfillcolor(colors[i]);
        solidrectangle(5, 15, 35, 45);
        // 头
        setfillcolor(RGB(255, 220, 180));
        solidcircle(20, 12, 12);
        // 腿（左右交替模拟行走）
        setfillcolor(BLACK);
        solidrect(8, 45, 15, 60);
        solidrect(25, 45, 32, 60 - legOffset[i]);
    }
    SetWorkingImage(NULL);  // 恢复主窗口

    // ---- 动画循环 ----
    int x = 0, y = 300;
    int currentFrame = 0;
    int frameTimer = 0;

    while (!_kbhit())
    {
        x += 2;    // 向右移动
        if (x > 640) x = -40;

        // ---- 帧切换 ----
        frameTimer++;
        if (frameTimer >= 8)    // 每 8 帧切换一次
        {
            currentFrame = (currentFrame + 1) % 4;
            frameTimer = 0;
        }

        // ---- 绘制 ----
        cleardevice();
        putimage(x, y, &frames[currentFrame]);

        char info[64];
        sprintf_s(info, "当前帧: %d  位置: (%d, %d)", currentFrame, x, y);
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
// 序列帧动画原理：
//   1. 准备 4 张不同姿态的图片（帧）
//   2. 每隔 N 帧切换到下一张
//   3. 循环切换 → 看起来像在动
//
// frameTimer 控制动画速度：
//   frameTimer >= 8 → 每 8 帧换一张
//   60FPS 时 → 每秒切换 7.5 次 → 每个循环 0.53 秒
//
// 试试修改：
//   frameTimer >= 3  → 快速动画
//   frameTimer >= 20 → 慢速动画
// ==========================================
