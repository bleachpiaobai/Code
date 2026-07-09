// ==========================================
// 06-02-透明贴图.cpp
// 功能：用掩码图实现透明效果
// 关键 API：putimage(..., SRCAND), putimage(..., SRCPAINT)
// ==========================================
//
// ⚠️ 需要准备：player.png 和 player_mask.png
//    player.png      → 白色背景的角色图片
//    player_mask.png → 黑色剪影（角色部分白色，背景黑色）
//
// ==========================================

#include <graphics.h>
#include <conio.h>

int main()
{
    initgraph(640, 480);
    setbkcolor(WHITE);
    cleardevice();

    // ---- 如果不想找图片，用代码演示透明原理 ----
    // 自己创建一个"角色" IMAGE 和对应的"掩码" IMAGE

    // 创建角色图片（50x50，蓝色圆形 = 玩家，白色背景）
    IMAGE player(50, 50);
    SetWorkingImage(&player);
    setbkcolor(WHITE);
    cleardevice();
    setfillcolor(BLUE);
    solidcircle(25, 25, 20);   // 蓝色圆 = 角色

    // 创建掩码图（黑色背景，白色角色剪影）
    IMAGE mask(50, 50);
    SetWorkingImage(&mask);
    setbkcolor(BLACK);
    cleardevice();
    setfillcolor(WHITE);
    solidcircle(25, 25, 20);   // 白色圆 = 剪影

    // 恢复到主窗口绘图
    SetWorkingImage(NULL);

    // ---- 对比：不透明 vs 透明 ----
    outtextxy(50, 10, "不透明（白色背景很丑）:");
    putimage(50, 40, &player);

    outtextxy(50, 110, "透明效果:");
    // 透明贴图两步法：
    // step1: 与运算（把角色区域挖成黑色）
    putimage(50, 140, &mask, SRCAND);
    // step2: 或运算（把角色画上去）
    putimage(50, 140, &player, SRCPAINT);

    // ---- 用函数封装透明贴图 ----
    outtextxy(300, 10, "透明贴图函数封装:");
    // 把角色以透明方式画到不同位置
    transparentImage(&player, &mask, 300, 40);
    transparentImage(&player, &mask, 300, 100);
    transparentImage(&player, &mask, 300, 160);

    _getch();
    closegraph();
    return 0;
}

// ---- 透明贴图函数 ----
void transparentImage(IMAGE* img, IMAGE* mask, int x, int y)
{
    putimage(x, y, mask, SRCAND);    // 挖洞
    putimage(x, y, img, SRCPAINT);   // 填充
}

// ==========================================
// 透明贴图原理：
//   第一步 SRCAND：掩码图（黑底白图）与目标区域做"与"运算
//     黑色(0) → 目标区域变黑
//     白色(FFFFFF) → 目标区域不变
//   第二步 SRCPAINT：原图（白底彩图）做"或"运算
//     彩色区域 → 填补到刚才挖的黑洞
//     白色背景(FFFFFF) → 不变
//   结果：彩色角色出现，白色背景消失！🎉
// ==========================================
