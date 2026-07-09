// ==========================================
// 07-01-文字输出.cpp
// 功能：演示各种文字显示效果
// 关键 API：setfont(), outtextxy(), sprintf_s()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();
    setcolor(BLACK);

    // ---- 不同字号 ----
    outtextxy(10, 10, "默认字号（小）");

    setfont(24, 0, "微软雅黑");
    outtextxy(10, 35, "微软雅黑 24px");

    setfont(36, 0, "黑体");
    outtextxy(10, 70, "黑体 36px");

    setfont(48, 0, "宋体");
    outtextxy(10, 115, "宋体 48px");

    // ---- 不同颜色 ----
    setfont(24, 0, "微软雅黑");
    setcolor(RED);
    outtextxy(10, 175, "红色文字");
    setcolor(BLUE);
    outtextxy(150, 175, "蓝色文字");
    setcolor(RGB(0, 200, 0));
    outtextxy(290, 175, "绿色文字");

    // ---- 格式化输出（显示变量值）----
    setcolor(BLACK);
    int score = 1250;
    int fps = 60;
    char buf[64];
    sprintf_s(buf, "得分: %d  |  FPS: %d  |  帧耗时: %.1fms",
              score, fps, 1000.0f / fps);
    outtextxy(10, 220, buf);

    // ---- 背景色文字 ----
    setfont(30, 0, "微软雅黑");
    setbkmode(OPAQUE);              // 不透明背景
    setbkcolor(YELLOW);             // 文字背景色
    setcolor(BLACK);
    outtextxy(10, 280, "这行文字有黄色背景（OPAQUE）");

    setbkmode(TRANSPARENT);         // 透明背景（默认）
    setcolor(RED);
    setfont(30, 0, "微软雅黑");
    outtextxy(10, 320, "这行文字背景透明（TRANSPARENT）");

    // ---- 居中显示 ----
    setfont(36, 0, "黑体");
    setcolor(BLUE);
    // EasyX 没有直接居中的 API，手动计算
    const char* title = "游戏标题";
    int textW = textwidth(title);    // 文字宽度
    int textH = textheight(title);   // 文字高度
    int cx = (640 - textW) / 2;      // 居中 x
    outtextxy(cx, 400, title);

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 文字相关函数：
//    setfont(高, 宽, "字体名")     → 设置字体
//    setcolor(颜色)               → 文字颜色
//    setbkcolor(颜色)             → 文字背景色
//    setbkmode(OPAQUE/TRANSPARENT) → 背景模式
//    outtextxy(x, y, "文字")       → 输出文字
//    textwidth("文字")             → 测量文字宽度
//    textheight("文字")            → 测量文字高度
// ==========================================
