// ==========================================
// 09-01-Sprite基类.cpp
// 功能：用 C++ 类设计可复用的精灵基类
// 关键概念：类继承、虚函数、多态
// ==========================================

#include <graphics.h>
#include <conio.h>

// ---- 精灵基类 ----
class Sprite
{
public:
    int x, y, w, h;
    int vx, vy;
    COLORREF color;
    bool alive;

    Sprite(int _x, int _y, int _w, int _h, COLORREF _c)
        : x(_x), y(_y), w(_w), h(_h), color(_c)
    {
        vx = 0; vy = 0;
        alive = true;
    }

    virtual ~Sprite() {}

    // 虚函数：子类可以重写
    virtual void update()
    {
        x += vx;
        y += vy;
    }

    virtual void draw()
    {
        if (!alive) return;
        setfillcolor(color);
        solidrectangle(x, y, x + w, y + h);
    }

    bool collidesWith(Sprite* other)
    {
        return x < other->x + other->w && x + w > other->x
            && y < other->y + other->h && y + h > other->y;
    }
};

// ---- 玩家类 ----
class Player : public Sprite
{
public:
    int speed;

    Player(int _x, int _y)
        : Sprite(_x, _y, 40, 40, BLUE)
    {
        speed = 4;
    }

    void update() override
    {
        if (GetAsyncKeyState(VK_LEFT) & 0x8000)  x -= speed;
        if (GetAsyncKeyState(VK_RIGHT) & 0x8000) x += speed;
        if (GetAsyncKeyState(VK_UP) & 0x8000)    y -= speed;
        if (GetAsyncKeyState(VK_DOWN) & 0x8000)  y += speed;

        // 边界约束
        if (x < 0) x = 0;
        if (x > 600) x = 600;
        if (y < 0) y = 0;
        if (y > 440) y = 440;
    }

    void draw() override
    {
        setfillcolor(color);
        solidroundrect(x, y, x + w, y + h, 10, 10);
        // 画眼睛
        setfillcolor(WHITE);
        solidcircle(x + 12, y + 12, 5);
        solidcircle(x + 28, y + 12, 5);
        setfillcolor(BLACK);
        solidcircle(x + 13, y + 12, 2);
        solidcircle(x + 29, y + 12, 2);
    }
};

// ---- 敌人类 ----
class Enemy : public Sprite
{
public:
    int dir;

    Enemy(int _x, int _y)
        : Sprite(_x, _y, 35, 35, RED)
    {
        vx = 2;
        dir = 1;
    }

    void update() override
    {
        x += vx * dir;
        if (x > 580 || x < 0) dir = -dir;
    }

    void draw() override
    {
        if (!alive) return;
        setfillcolor(color);
        solidellipse(x, y, x + w, y + h);
        setfillcolor(WHITE);
        solidcircle(x + 10, y + 10, 4);
        solidcircle(x + 25, y + 10, 4);
        setfillcolor(BLACK);
        solidcircle(x + 10, y + 10, 2);
        solidcircle(x + 25, y + 10, 2);
    }
};

// ---- 子弹类 ----
class Bullet : public Sprite
{
public:
    Bullet(int _x, int _y)
        : Sprite(_x, _y, 8, 8, YELLOW)
    {
        vx = 6;
    }

    void update() override
    {
        x += vx;
        if (x > 640) alive = false;  // 出界销毁
    }
};

// ========== 主程序 ==========

int main()
{
    initgraph(640, 480);
    BeginBatchDraw();

    // 创建游戏对象（多态！）
    Player* player = new Player(300, 400);
    Enemy* enemy = new Enemy(100, 100);
    Enemy* enemy2 = new Enemy(400, 200);
    Bullet* bullet = new Bullet(0, 0);
    bullet->alive = false;  // 暂不激活

    while (!_kbhit())
    {
        // ---- 发射子弹（按空格）----
        if ((GetAsyncKeyState(VK_SPACE) & 0x8000) && !bullet->alive)
        {
            bullet->x = player->x + 15;
            bullet->y = player->y + 10;
            bullet->alive = true;
        }

        // ---- 更新所有对象 ----
        player->update();
        enemy->update();
        enemy2->update();
        if (bullet->alive)
        {
            bullet->update();
            // 子弹碰敌人
            if (bullet->collidesWith(enemy))
            {
                enemy->alive = false;
                bullet->alive = false;
            }
            if (bullet->collidesWith(enemy2))
            {
                enemy2->alive = false;
                bullet->alive = false;
            }
        }

        // ---- 玩家碰敌人 ----
        if (player->collidesWith(enemy) && enemy->alive)
        {
            // 游戏结束（简单处理）
            break;
        }

        // ---- 绘制 ----
        cleardevice();
        player->draw();
        enemy->draw();
        enemy2->draw();
        if (bullet->alive) bullet->draw();

        setcolor(BLACK);
        outtextxy(10, 10, "方向键=移动  空格=射击  ESC=退出");
        if (!enemy->alive && !enemy2->alive)
            outtextxy(200, 220, "🎉 消灭所有敌人！");

        FlushBatchDraw();
        Sleep(16);
    }

    // 清理
    delete player;
    delete enemy;
    delete enemy2;
    delete bullet;

    EndBatchDraw();
    closegraph();
    return 0;
}

// ==========================================
// 面向对象游戏框架的核心思想：
//
// 1. Sprite 基类定义了所有游戏对象的共性
// 2. 虚函数 update() / draw() 让各子类有不同行为
// 3. 多态让代码可以统一管理不同类型的对象
// 4. 这就是飞机大战和马里奥的代码基础！
// ==========================================
