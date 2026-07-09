// ==========================================
// 02-01-画线.cpp
// 功能：演示各种画线方式
// 关键 API：line(), moveto(), lineto()
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- 方式1：line(x1, y1, x2, y2) ----
    setcolor(RED);
    line(50, 50, 300, 50);        // 水平红线

    setcolor(GREEN);
    line(50, 50, 50, 300);        // 垂直绿线

    setcolor(BLUE);
    line(50, 50, 300, 300);       // 斜向蓝线

    // ---- 方式2：moveto + lineto ----
    setcolor(BLACK);
    moveto(400, 100);             // 把画笔移到 (400, 100)
    lineto(550, 100);             // 从当前位置画到 (550, 100)
    lineto(550, 250);             // 再画到 (550, 250)
    lineto(400, 250);             // 画到 (400, 250)
    lineto(400, 100);             // 画回起点（形成一个矩形）

    // ---- 标注文字 ----
    setcolor(RED);
    outtextxy(100, 55, "line(50,50, 300,50)");
    setcolor(BLUE);
    outtextxy(100, 305, "line(50,50, 300,300)");
    setcolor(BLACK);
    outtextxy(420, 260, "moveto + lineto 画矩形");

    _getch();
    closegraph();
    return 0;
}

// ==========================================
// 💡 line = 直接画一条线
//    moveto + lineto = 连续画线
//    组合 lineto 可以画出任意形状
// ==========================================
