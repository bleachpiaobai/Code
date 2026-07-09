// ==========================================
// 05-01-鼠标事件.cpp
// 功能：显示鼠标位置，点击画圆圈
// 关键 API：GetMouseMsg(), MouseHit(), MOUSEMSG
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    setcolor(BLACK);
    outtextxy(10, 10, "点击鼠标左键画圆，右键清屏，按任意键退出");

    while (!_kbhit())
    {
        // ---- 获取鼠标事件 ----
        if (MouseHit())  // 检查是否有鼠标消息
        {
            MOUSEMSG msg = GetMouseMsg();  // 获取消息

            char info[64];
            sprintf_s(info, "鼠标位置: (%d, %d)  事件: ", msg.x, msg.y);

            if (msg.uMsg == WM_LBUTTONDOWN)  // 左键按下
            {
                setfillcolor(RGB(rand() % 256, rand() % 256, rand() % 256));
                fillcircle(msg.x, msg.y, 20);
                outtextxy(10, 30, "左键点击！");
            }
            else if (msg.uMsg == WM_RBUTTONDOWN)  // 右键按下
            {
                cleardevice();  // 右键清屏
                outtextxy(10, 30, "右键清屏！");
            }
            else if (msg.uMsg == WM_MOUSEMOVE)  // 鼠标移动
            {
                // 鼠标移动时更新坐标显示
                sprintf_s(info, "鼠标位置: (%d, %d)", msg.x, msg.y);
            }
        }

        // ---- 显示鼠标坐标 ----
        // 用非阻塞方式获取鼠标状态
        // （EasyX 没有直接的 GetCursorPos 替代，
        //   我们在 MOUSEMOVE 中更新坐标）
    }

    closegraph();
    return 0;
}

// ==========================================
// MOUSEMSG 常用字段：
//   msg.x, msg.y      → 鼠标坐标
//   msg.uMsg          → 消息类型
//     WM_LBUTTONDOWN  → 左键按下
//     WM_LBUTTONUP    → 左键释放
//     WM_RBUTTONDOWN  → 右键按下
//     WM_MOUSEMOVE    → 鼠标移动
//   msg.uKey          → 按下的控制键（Ctrl/Shift）
// ==========================================
