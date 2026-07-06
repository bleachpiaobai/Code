// 逻辑运算符
#include <iostream>
using namespace std;

int main() {
    bool t = true, f = false;

    cout << "t = true (1), f = false (0)" << endl;
    cout << "-----------------------------" << endl;

    // 逻辑非 !
    cout << "!t = " << !t << "   (非 true => false)" << endl;
    cout << "!f = " << !f << "   (非 false => true)" << endl;

    // 逻辑与 &&
    cout << "\nt && t = " << (t && t) << "   (真且真)" << endl;
    cout << "t && f = " << (t && f) << "   (真且假)" << endl;
    cout << "f && t = " << (f && t) << "   (假且真)" << endl;
    cout << "f && f = " << (f && f) << "   (假且假)" << endl;

    // 逻辑或 ||
    cout << "\nt || t = " << (t || t) << "   (真或真)" << endl;
    cout << "t || f = " << (t || f) << "   (真或假)" << endl;
    cout << "f || t = " << (f || t) << "   (假或真)" << endl;
    cout << "f || f = " << (f || f) << "   (假或假)" << endl;

    // 短路求值
    cout << "\n--- 短路求值 ---" << endl;
    int x = 0, y = 5;

    // && 短路: 左侧为 false 时右侧不执行
    bool r1 = (x != 0) && (++y > 0);
    cout << "(x != 0) && (++y > 0): r1 = " << r1 << ", y = " << y;
    cout << "   (++y 未执行)" << endl;

    // || 短路: 左侧为 true 时右侧不执行
    int z = 10;
    bool r2 = (z == 10) || (++z);
    cout << "(z == 10) || (++z): r2 = " << r2 << ", z = " << z;
    cout << "   (++z 未执行)" << endl;

    // 逻辑表达式与整数
    cout << "\n--- 逻辑表达式与整数 ---" << endl;
    cout << "!0 = " << !0 << "   (非0为true)" << endl;
    cout << "!5 = " << !5 << "   (非非0为false)" << endl;

    return 0;
}
