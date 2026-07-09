// ==========================================
// 04-02-批量绘图.cpp
// 功能：用批量绘图消除画面闪烁
// 关键 API：BeginBatchDraw(), EndBatchDraw(), FlushBatchDraw()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);

    int x = 0, y = 220;

    // ---- 开启批量绘图 ----
    // 所有绘制先画在"幕后缓冲区"
    // 调用 FlushBatchDraw 时才一次性显示到屏幕
    BeginBatchDraw();

    while (!_kbhit())
    {
        x += 2;
        if (x > 640) x = 0;

        // ---- 清屏 + 绘制（都在幕后进行）----
        cleardevice();

        // 画背景装饰
        setcolor(LIGHTGRAY);
        line(0, 300, 640, 300);
        setfillcolor(GREEN);
        solidrectangle(0, 300, 640, 480);

        // 画移动的小球
        setfillcolor(RED);
        fillcircle(x, y, 40);
        setcolor(BLACK);
        outtextxy(10, 10, "批量绘图模式：无闪烁！");

        // ---- 一次性刷新到屏幕 ----
        FlushBatchDraw();

        Sleep(16);  // ≈ 60 FPS
    }

    EndBatchDraw();  // 结束批量模式
    closegraph();
    return 0;
}

// ==========================================
// 💡 为什么用批量绘图？
//    不用的效果：每画一个图形就显示一次 → 闪烁
//    用之后：所有图形在幕后画好 → 一次性显示 → 无闪烁
//
// 三步走：
//   BeginBatchDraw()    → 开启批处理
//   绘制各种图形...      → 幕后绘制
//   FlushBatchDraw()    → 一次性显示（在循环中用）
//   EndBatchDraw()      → 结束批处理（在循环外用）
// ==========================================
