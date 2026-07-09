// ==========================================
// 05-02-键盘控制.cpp
// 功能：方向键控制方块移动，空格键变色
// 关键 API：GetAsyncKeyState(), _kbhit(), _getch()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    BeginBatchDraw();

    // 方块
    int x = 300, y = 220, size = 40;
    COLORREF color = BLUE;

    while (!_kbhit())
    {
        // ---- 用 GetAsyncKeyState 检测键盘（持续按住）----
        // 这是制作游戏时最常用的方式 ✅
        if (GetAsyncKeyState(VK_LEFT) & 0x8000)  x -= 3;
        if (GetAsyncKeyState(VK_RIGHT) & 0x8000) x += 3;
        if (GetAsyncKeyState(VK_UP) & 0x8000)    y -= 3;
        if (GetAsyncKeyState(VK_DOWN) & 0x8000)  y += 3;

        // 空格键变色（用 _kbhit + _getch 检测）
        if (_kbhit())
        {
            int key = _getch();
            if (key == ' ')  // 空格键
            {
                color = RGB(rand() % 256, rand() % 256, rand() % 256);
            }
        }

        // ---- 边界约束 ----
        if (x < 0) x = 0;
        if (x > 640 - size) x = 640 - size;
        if (y < 0) y = 0;
        if (y > 480 - size) y = 480 - size;

        // ---- 绘制 ----
        cleardevice();
        setfillcolor(color);
        solidrectangle(x, y, x + size, y + size);

        // 显示控制提示
        setcolor(BLACK);
        outtextxy(10, 10, "方向键移动  空格变色  任意键退出");

        FlushBatchDraw();
        Sleep(16);
    }

    EndBatchDraw();
    closegraph();
    return 0;
}

// ==========================================
// 两种键盘检测方式对比：
//
// GetAsyncKeyState(VK_LEFT) & 0x8000
//   ✅ 持续按住检测（适合移动、射击）
//   每帧检测，按住时持续为 true
//   常用键：VK_LEFT, VK_RIGHT, VK_UP, VK_DOWN,
//           VK_SPACE, 'A'~'Z', '0'~'9'
//
// _kbhit() + _getch()
//   ✅ 单次触发检测（适合跳跃、确认）
//   只触发一次（按下的那一瞬间）
//   适合菜单选择、跳跃动作
// ==========================================
