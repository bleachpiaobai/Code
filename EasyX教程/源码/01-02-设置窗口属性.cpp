// ==========================================
// 01-02-设置窗口属性.cpp
// 功能：设置窗口标题、背景色
// 关键 API：SetWindowText(), setbkcolor(), cleardevice()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    // 创建 640x480 窗口
    initgraph(640, 480);

    // 设置窗口标题（显示在顶栏）
    SetWindowText(GetHWnd(), "我的第一个 EasyX 窗口");

    // 设置背景色为天蓝色
    setbkcolor(RGB(135, 206, 235));

    // 用背景色清空画布（使背景色生效）
    cleardevice();

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 RGB(红, 绿, 蓝) 每个值 0~255
//    RGB(135, 206, 235) = 天蓝色
//    RGB(255, 255, 255) = 白色
//    RGB(0, 0, 0)       = 黑色
//
// 试试修改：
//   setbkcolor(RGB(255, 200, 200));  → 粉色背景
//   setbkcolor(GREEN);               → 绿色背景（用常量）
// ==========================================
