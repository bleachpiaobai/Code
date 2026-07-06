/*
 * 文件: 13.布尔型.cpp
 * 说明: 演示 bool 类型、true/false、boolalpha、非零即真
 * 编译: g++ -std=c++11 13.布尔型.cpp -o Bool
 */

#include <iostream>
using namespace std;

int main() {
    cout << "=== bool 类型声明 ===" << endl;

    bool flag1 = true;
    bool flag2 = false;

    cout << "flag1 = " << flag1 << " (默认输出为 1)" << endl;
    cout << "flag2 = " << flag2 << " (默认输出为 0)" << endl;

    // 使用 boolalpha 输出 true/false 文字
    cout << "\n=== boolalpha 格式化输出 ===" << endl;
    cout << boolalpha;
    cout << "flag1 = " << flag1 << endl;
    cout << "flag2 = " << flag2 << endl;
    cout << "10 > 5 = " << (10 > 5) << endl;
    cout << "3 == 7 = " << (3 == 7) << endl;

    // 恢复数值输出
    cout << noboolalpha;

    // 非零值即为 true
    cout << "\n=== 非零即真 ===" << endl;
    cout << boolalpha;
    cout << "bool(0)   = " << (bool)0 << endl;
    cout << "bool(1)   = " << (bool)1 << endl;
    cout << "bool(42)  = " << (bool)42 << " (非0为true)" << endl;
    cout << "bool(-1)  = " << (bool)(-1) << " (负数也为true)" << endl;
    cout << "bool(3.14)= " << (bool)(3.14) << " (浮点数非0为true)" << endl;

    // 布尔值在条件判断中的应用
    cout << "\n=== 布尔值在条件判断中 ===" << endl;
    int score = 85;
    bool passed = (score >= 60);

    cout << "分数: " << score << ", 是否及格? " << passed << endl;

    if (passed) {
        cout << "恭喜通过！" << endl;
    } else {
        cout << "需要补考。" << endl;
    }

    return 0;
}
