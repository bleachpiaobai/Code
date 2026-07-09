// ==========================================
// 04-05-综合-弹球小游戏.cpp
// 功能：完整的弹球小游戏
//   - 球在屏幕内弹跳
//   - 底部用挡板接球
//   - 挡板用鼠标左右移动
//   - 球碰到挡板反弹，没接住则游戏结束
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    BeginBatchDraw();

    // 球
    int bx = 320, by = 200;
    int vx = 3, vy = 4;
    int r = 10;

    // 挡板
    int px = 320, py = 460;
    int pw = 100, ph = 10;

    int score = 0;
    int gameover = 0;

    while (!_kbhit() && !gameover)
    {
        // ---- 球移动 ----
        bx += vx;
        by += vy;

        // ---- 球碰墙壁 ----
        if (bx - r <= 0 || bx + r >= 640) vx = -vx;
        if (by - r <= 0) vy = -vy;

        // ---- 球碰挡板 ----
        if (by + r >= py && by + r <= py + ph &&
            bx >= px && bx <= px + pw)
        {
            vy = -vy;
            score++;
            // 根据点击位置调整反弹角度
            int offset = bx - (px + pw / 2);
            vx = offset / 10;
            if (vx == 0) vx = (rand() % 2) ? 2 : -2;
        }

        // ---- 球掉到底部（游戏结束）----
        if (by + r > 480) gameover = 1;

        // ---- 鼠标控制挡板 ----
        // 获取鼠标位置
        MOUSEMSG msg = GetMouseMsg();  // 非阻塞获取
        px = msg.x - pw / 2;

        // 不让挡板超出边界
        if (px < 0) px = 0;
        if (px > 640 - pw) px = 640 - pw;

        // ---- 绘制 ----
        cleardevice();

        // 画球
        setfillcolor(BLUE);
        fillcircle(bx, by, r);

        // 画挡板
        setfillcolor(GREEN);
        solidrectangle(px, py, px + pw, py + ph);

        // 得分
        char info[32];
        sprintf_s(info, "得分: %d", score);
        setcolor(BLACK);
        outtextxy(10, 10, info);

        FlushBatchDraw();
        Sleep(16);
    }

    // ---- 游戏结束 ----
    EndBatchDraw();
    cleardevice();
    setcolor(RED);
    setfont(48, 0, "黑体");
    outtextxy(200, 200, "游戏结束!");
    char final[32];
    sprintf_s(final, "最终得分: %d", score);
    setfont(24, 0, "黑体");
    outtextxy(240, 280, final);
    _getch();

    closegraph();
    return 0;
}

// ==========================================
// 💡 这是你的第一个"游戏"！
//    用鼠标控制挡板接住弹跳的小球
//
// 试试改进：
//   1. 球碰到挡板时播放音效
//   2. 每得 10 分球加速
//   3. 加一个"开始"提示
//   4. 记录最高分
// ==========================================
