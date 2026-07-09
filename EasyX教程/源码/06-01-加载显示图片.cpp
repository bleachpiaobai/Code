// ==========================================
// 06-01-加载显示图片.cpp
// 功能：加载并显示图片
// 关键 API：loadimage(), putimage()
// ==========================================
//
// ⚠️ 运行前准备：
//   将一张 test.png 图片放到源码同一目录下
//   或者在 D:/ 下放一张图片
//
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);

    IMAGE img;

    // ---- 加载图片 ----
    // 从文件加载（支持 BMP, JPG, PNG, GIF, TIF 等）
    // 图片文件要放在 .cpp 同目录下
    int result = loadimage(&img, _T("test.png"));

    if (result == 0)  // 加载成功返回 0
    {
        // 原样显示
        putimage(0, 0, &img);
    }
    else
    {
        // 图片加载失败，画个提示
        setcolor(RED);
        outtextxy(100, 200, "请把 test.png 放到源码目录下");
        outtextxy(100, 230, "或修改 loadimage 中的路径");
    }

    // ---- 缩放显示 ----
    // 从 (50, 50) 开始，显示为 200x200
    putimage(100, 300, 200, 200, &img, 0, 0,
             img.getwidth(), img.getheight());

    outtextxy(10, 10, "按任意键退出");
    _getch();
    closegraph();
    return 0;
}

// ==========================================
// IMAGE 类常用方法：
//   img.getwidth()    → 图片宽度
//   img.getheight()   → 图片高度
//
// putimage 的各种参数：
//   putimage(x, y, &img)     → 原样显示
//   putimage(x, y, w, h, &img, sx, sy, sw, sh)
//     → 截取图片的(sx,sy,sw,sh)区域，缩放到(w,h)显示
// ==========================================
