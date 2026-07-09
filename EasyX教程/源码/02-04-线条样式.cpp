// ==========================================
// 02-04-线条样式.cpp
// 功能：设置线条的粗细、样式（实线/虚线/点线）
// 关键 API：setlinestyle()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- setlinestyle(样式, 粗细) ----
    // 样式常量：
    //   PS_SOLID    实线
    //   PS_DASH     虚线
    //   PS_DOT      点线
    //   PS_DASHDOT  虚点线

    // 实线 1px
    setlinestyle(PS_SOLID, 1);
    setcolor(RED);
    line(50, 50, 600, 50);
    outtextxy(50, 55, "PS_SOLID, 1px");

    // 实线 5px（粗线）
    setlinestyle(PS_SOLID, 5);
    setcolor(BLUE);
    line(50, 100, 600, 100);
    outtextxy(50, 108, "PS_SOLID, 5px（粗线）");

    // 虚线
    setlinestyle(PS_DASH, 2);
    setcolor(BLACK);
    line(50, 150, 600, 150);
    outtextxy(50, 158, "PS_DASH, 2px（虚线）");

    // 点线
    setlinestyle(PS_DOT, 1);
    setcolor(BLACK);
    line(50, 200, 600, 200);
    outtextxy(50, 208, "PS_DOT, 1px（点线）");

    // 加粗虚线
    setlinestyle(PS_DASH, 4);
    setcolor(MAGENTA);
    line(50, 250, 600, 250);
    outtextxy(50, 258, "PS_DASH, 4px（粗虚线）");

    // ---- 线条端点样式 ----
    // PS_JOIN(join) 连接处样式
    // PS_CAP(cap)   端点样式

    // 用粗线画折线展示端点
    setlinestyle(PS_SOLID | PS_JOIN_BEVEL, 8);
    setcolor(GREEN);
    POINT pts[3] = {{50, 350}, {200, 400}, {400, 320}};
    polyline(pts, 3);

    // ---- 用实线画矩形边框 ----
    setlinestyle(PS_DASHDOT, 2);
    setcolor(MAGENTA);
    rectangle(450, 380, 600, 450);

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 setlinestyle 是 EasyX 中控制画笔的关键函数
//    PS_SOLID    = 实线（最常用）
//    PS_DASH     = 虚线（分割线、辅助线）
//    PS_DOT      = 点线
//    第二个参数 = 线宽（像素）
// ==========================================
