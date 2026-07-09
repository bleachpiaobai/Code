// ==========================================
// 07-02-音频播放.cpp
// 功能：播放背景音乐和音效
// 关键 API：mciSendString()
// ==========================================
//
// ⚠️ 需要准备音频文件：
//   bgm.mp3     → 背景音乐（循环播放）
//   jump.wav    → 跳跃音效（短声）
//   coin.wav    → 金币音效
//   放到 .cpp 同目录下
//
// ==========================================

#include <graphics.h>
#include <conio.h>
#include <mmsystem.h>              // 多媒体 API
#pragma comment(lib, "winmm.lib")  // 链接多媒体库

int main()
{
    initgraph(640, 480);

    // ---- 打开背景音乐 ----
    // alias bgm = 给这个文件起个别名，方便后续控制
    int ret = mciSendString(_T("open bgm.mp3 alias bgm"),
                            NULL, 0, NULL);
    if (ret == 0)
    {
        // 循环播放背景音乐
        mciSendString(_T("play bgm repeat"), NULL, 0, NULL);
        outtextxy(10, 10, "背景音乐播放中...");
    }
    else
    {
        outtextxy(10, 10, "没有找到 bgm.mp3（不影响运行）");
    }

    outtextxy(10, 40, "按 1 = 跳跃音效  2 = 金币音效  任意键退出");

    while (!_kbhit())
    {
        // ---- 播放音效 ----
        if (GetAsyncKeyState('1') & 0x8000)
        {
            // 一次性播放 .wav 音效
            mciSendString(_T("play jump.wav"), NULL, 0, NULL);
            Sleep(200);  // 防连发
        }
        if (GetAsyncKeyState('2') & 0x8000)
        {
            mciSendString(_T("play coin.wav"), NULL, 0, NULL);
            Sleep(200);
        }

        // 画个界面
        cleardevice();
        setfillcolor(RGB(100, 200, 255));
        fillcircle(320, 240, 80);

        setcolor(BLACK);
        outtextxy(10, 10, "背景音乐播放中...（如果没有文件也不影响）");
        outtextxy(10, 40, "按 1 = 跳跃音效  2 = 金币音效  任意键退出");

        Sleep(16);
    }

    // ---- 清理 ----
    mciSendString(_T("stop bgm"), NULL, 0, NULL);
    mciSendString(_T("close bgm"), NULL, 0, NULL);

    closegraph();
    return 0;
}

// ==========================================
// mciSendString 常用命令：
//
// 打开：open "file.mp3" alias name
// 播放：play name             （一次）
//        play name repeat     （循环）
//        play name from 1000  （从第 1000ms 开始）
// 暂停：pause name
// 继续：resume name
// 停止：stop name
// 关闭：close name
// 音量：setaudio name volume to 500 （0~1000）
// 状态：status name length    （总时长）
//        status name mode     （状态：playing/paused/stopped）
// ==========================================
