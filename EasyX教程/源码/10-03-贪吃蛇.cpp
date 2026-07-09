// ==========================================
// 10-03-贪吃蛇.cpp
// 功能：完整的贪吃蛇游戏
// 关键知识：键盘控制、碰撞检测、队列思想
// ==========================================

#include <graphics.h>
#include <conio.h>

// ---- 蛇的配置 ----
const int CELL = 20;            // 格子大小
const int COLS = 40;            // 列数
const int ROWS = 30;            // 行数
const int WIDTH = CELL * COLS;  // 800
const int HEIGHT = CELL * ROWS; // 600

int main()
{
    initgraph(WIDTH, HEIGHT);
    setbkcolor(WHITE);
    BeginBatchDraw();

    // ---- 蛇 ----
    // 用两个数组模拟队列（简单实现）
    int snakeX[900] = { 10, 9, 8 };  // 蛇身 X 坐标
    int snakeY[900] = { 15, 15, 15 };// 蛇身 Y 坐标
    int snakeLen = 3;                // 长度
    int dir = 1;                     // 0=上 1=右 2=下 3=左

    // ---- 食物 ----
    int foodX = 20, foodY = 15;

    // ---- 游戏控制 ----
    int speed = 8;                   // 初始速度（帧数间隔）
    int frameCounter = 0;
    int score = 0;
    int gameover = 0;

    while (!_kbhit() && !gameover)
    {
        // ---- 键盘输入 ----
        if (_kbhit())
        {
            int key = _getch();
            if (key == 224)  // 方向键是 224 + 方向码
            {
                key = _getch();
                if (key == 72 && dir != 2) dir = 0;   // ↑
                if (key == 77 && dir != 3) dir = 1;   // →
                if (key == 80 && dir != 0) dir = 2;   // ↓
                if (key == 75 && dir != 1) dir = 3;   // ←
            }
        }

        // ---- 固定帧率移动 ----
        frameCounter++;
        if (frameCounter < speed)  // 没到移动时间就不动
        {
            // 只刷新显示，不更新位置
            cleardevice();
            // 画网格
            setcolor(LIGHTGRAY);
            for (int i = 0; i < COLS; i++)
                line(i * CELL, 0, i * CELL, HEIGHT);
            for (int i = 0; i < ROWS; i++)
                line(0, i * CELL, WIDTH, i * CELL);
            // 画蛇
            setfillcolor(GREEN);
            for (int i = 0; i < snakeLen; i++)
                solidrectangle(snakeX[i] * CELL, snakeY[i] * CELL,
                    snakeX[i] * CELL + CELL, snakeY[i] * CELL + CELL);
            // 画食物
            setfillcolor(RED);
            solidcircle(foodX * CELL + CELL / 2,
                foodY * CELL + CELL / 2, CELL / 2 - 2);
            // 显示分数
            char info[32];
            sprintf_s(info, "得分: %d", score);
            setcolor(BLACK);
            outtextxy(10, 5, info);
            FlushBatchDraw();
            Sleep(16);
            continue;
        }
        frameCounter = 0;

        // ---- 移动蛇（从尾到头移位）----
        // 尾巴移掉（除了头之外，每节移到前一节的位置）
        for (int i = snakeLen - 1; i > 0; i--)
        {
            snakeX[i] = snakeX[i - 1];
            snakeY[i] = snakeY[i - 1];
        }
        // 头根据方向移动
        if (dir == 0) snakeY[0]--;
        if (dir == 1) snakeX[0]++;
        if (dir == 2) snakeY[0]++;
        if (dir == 3) snakeX[0]--;

        // ---- 碰墙检测 ----
        if (snakeX[0] < 0 || snakeX[0] >= COLS ||
            snakeY[0] < 0 || snakeY[0] >= ROWS)
        {
            gameover = 1;
            break;
        }

        // ---- 碰自己检测 ----
        for (int i = 1; i < snakeLen; i++)
        {
            if (snakeX[0] == snakeX[i] && snakeY[0] == snakeY[i])
            {
                gameover = 1;
                break;
            }
        }

        // ---- 吃食物 ----
        if (snakeX[0] == foodX && snakeY[0] == foodY)
        {
            snakeLen++;
            // 新的一节加在尾部（先不管，下次移位会自动处理）
            snakeX[snakeLen - 1] = snakeX[snakeLen - 2];
            snakeY[snakeLen - 1] = snakeY[snakeLen - 2];
            score += 10;

            // 生成新食物
            int ok;
            do {
                ok = 1;
                foodX = rand() % (COLS - 2) + 1;
                foodY = rand() % (ROWS - 2) + 1;
                for (int i = 0; i < snakeLen; i++)
                    if (snakeX[i] == foodX && snakeY[i] == foodY)
                        ok = 0;
            } while (!ok);

            // 加速
            if (speed > 3) speed--;
        }

        // ---- 绘制 ----
        cleardevice();
        // 网格
        setcolor(LIGHTGRAY);
        for (int i = 0; i <= COLS; i++)
            line(i * CELL, 0, i * CELL, HEIGHT);
        for (int i = 0; i <= ROWS; i++)
            line(0, i * CELL, WIDTH, i * CELL);
        // 蛇
        setfillcolor(GREEN);
        for (int i = 0; i < snakeLen; i++)
            solidrectangle(snakeX[i] * CELL, snakeY[i] * CELL,
                snakeX[i] * CELL + CELL, snakeY[i] * CELL + CELL);
        // 蛇头不同颜色
        setfillcolor(DARKGRAY);
        solidrectangle(snakeX[0] * CELL, snakeY[0] * CELL,
            snakeX[0] * CELL + CELL, snakeY[0] * CELL + CELL);
        // 食物
        setfillcolor(RED);
        solidcircle(foodX * CELL + CELL / 2,
            foodY * CELL + CELL / 2, CELL / 2 - 2);

        char info[32];
        sprintf_s(info, "长度: %d  得分: %d", snakeLen, score);
        setcolor(BLACK);
        outtextxy(10, 5, info);

        FlushBatchDraw();
        Sleep(16);
    }

    EndBatchDraw();
    cleardevice();
    setcolor(RED);
    setfont(48, 0, "黑体");
    outtextxy(250, 220, "GAME OVER");
    setfont(24, 0, "黑体");
    char final[32];
    sprintf_s(final, "最终得分: %d", score);
    outtextxy(300, 300, final);
    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 贪吃蛇核心逻辑：
//   1. 蛇身用数组存储坐标
//   2. 移动 = 后一节移到前一节 + 头按方向移动
//   3. 吃食物 = 尾部不减（长度+1）
//   4. 碰墙/碰自己 = 游戏结束
//
// 试试改进：
//   加计分板显示最高分
//   加墙壁模式（撞墙死）vs 穿墙模式
//   加不同颜色的食物（不同分值）
// ==========================================
