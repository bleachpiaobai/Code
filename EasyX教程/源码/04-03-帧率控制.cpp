// ==========================================
// 04-03-帧率控制.cpp
// 功能：精确控制动画帧率，显示实时 FPS
// 关键 API：clock(), Sleep()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    BeginBatchDraw();

    int x = 50;
    int fps = 0;
    int frameCount = 0;
    int lastTime = clock();      // 记录启动时间

    while (!_kbhit())
    {
        int start = clock();     // 这一帧开始的时间

        // ---- 更新 ----
        x += 2;
        if (x > 640) x = 0;

        // ---- 计算 FPS ----
        frameCount++;
        int now = clock();
        if (now - lastTime >= 1000)    // 每秒计算一次
        {
            fps = frameCount;
            frameCount = 0;
            lastTime = now;
        }

        // ---- 绘制 ----
        cleardevice();
        setfillcolor(BLUE);
        fillcircle(x, 240, 30);

        // 显示 FPS 和帧耗时
        char info[64];
        sprintf_s(info, "FPS: %d  位置: (%d, 240)", fps, x);
        setcolor(BLACK);
        outtextxy(10, 10, info);

        FlushBatchDraw();

        // ---- 固定帧率 ----
        // 计算这一帧的实际耗时，补足到 16ms（60FPS）
        int elapsed = clock() - start;
        if (elapsed < 16)
            Sleep(16 - elapsed);   // 没到 16ms 就等一下
        // 如果 elapsed >= 16，说明这帧太慢了，不等待
    }

    EndBatchDraw();
    closegraph();
    return 0;
}

// ==========================================
// 帧率公式：
//   60 FPS → 每帧 16.67ms → Sleep(16)
//   30 FPS → 每帧 33.33ms → Sleep(33)
//   120 FPS → 每帧 8.33ms → Sleep(8)
//
// 精确帧率控制 = 固定帧时长 - 实际绘制耗时
//   如果绘制花了 5ms，16 - 5 = 11ms → Sleep(11)
//   如果绘制花了 20ms（超时），不等待 → FPS 自然下降
// ==========================================
