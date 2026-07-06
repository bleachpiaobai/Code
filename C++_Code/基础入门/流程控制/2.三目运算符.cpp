// 三目运算符 condition ? a : b
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "请输入两个整数: ";
    cin >> a >> b;

    // 1. 基本用法: 找出最大值
    int maxVal = (a > b) ? a : b;
    cout << "较大值是: " << maxVal << endl;

    // 2. 找出最小值
    int minVal = (a < b) ? a : b;
    cout << "较小值是: " << minVal << endl;

    // 3. 判断奇偶
    cout << "\n--- 奇偶判断 ---" << endl;
    cout << a << " 是" << ((a % 2 == 0) ? "偶数" : "奇数") << endl;
    cout << b << " 是" << ((b % 2 == 0) ? "偶数" : "奇数") << endl;

    // 4. 三目运算符嵌套
    cout << "\n--- 三目嵌套: 三个数中的最大值 ---" << endl;
    int c;
    cout << "请输入第三个整数: ";
    cin >> c;

    int maxOfThree = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << a << ", " << b << ", " << c << " 中最大的是: " << maxOfThree << endl;

    // 5. 与 if-else 对比
    cout << "\n--- 与 if-else 对比 ---" << endl;
    int x = 10, y = 20;
    int result;

    // 使用三目 (简洁)
    result = (x > y) ? x : y;
    cout << "三目: 较大值是 " << result << endl;

    // 等价的 if-else (更易读)
    if (x > y) {
        result = x;
    } else {
        result = y;
    }
    cout << "if-else: 较大值是 " << result << endl;

    // 6. 三目运算符的返回值是左值 (C++特性)
    cout << "\n--- 三目返回左值 ---" << endl;
    (a < b ? a : b) = 999;  // 将较小值改为999
    cout << "将较小值改为999后: a = " << a << ", b = " << b << endl;

    return 0;
}
