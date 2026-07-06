// 二维数组 — 声明、初始化、双重循环遍历
#include <iostream>
#include <iomanip>  // for setw
using namespace std;

int main() {
    // 1. 声明并初始化 3x4 矩阵
    int matrix[3][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9, 10, 11, 12}
    };

    cout << "--- 3x4 矩阵 ---" << endl;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            cout << setw(4) << matrix[i][j];
        }
        cout << endl;
    }

    // 2. 部分初始化 (剩余补0)
    cout << "\n--- 部分初始化 ---" << endl;
    int partial[3][4] = {
        {1, 2},
        {3, 4, 5},
        {6}
    };
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            cout << setw(4) << partial[i][j];
        }
        cout << endl;
    }

    // 3. 输入二维数组
    cout << "\n--- 输入 2x3 矩阵 ---" << endl;
    int arr[2][3];
    cout << "请输入6个整数:" << endl;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cin >> arr[i][j];
        }
    }

    cout << "你输入的矩阵:" << endl;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << setw(4) << arr[i][j];
        }
        cout << endl;
    }

    // 4. sizeof 获取行列数
    cout << "\n--- sizeof 获取行列数 ---" << endl;
    int grid[4][5] = {0};
    int rows = sizeof(grid) / sizeof(grid[0]);
    int cols = sizeof(grid[0]) / sizeof(grid[0][0]);
    cout << "grid 数组: " << rows << "行 x " << cols << "列" << endl;

    // 5. 矩阵转置 (2x3 -> 3x2)
    cout << "\n--- 矩阵转置 ---" << endl;
    int original[2][3] = {{1,2,3}, {4,5,6}};
    int transposed[3][2];

    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) {
            transposed[j][i] = original[i][j];
        }
    }

    cout << "原矩阵:" << endl;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j) cout << setw(4) << original[i][j];
        cout << endl;
    }
    cout << "转置后:" << endl;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 2; ++j) cout << setw(4) << transposed[i][j];
        cout << endl;
    }

    return 0;
}
