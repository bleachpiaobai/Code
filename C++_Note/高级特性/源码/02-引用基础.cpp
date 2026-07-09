// 引用：变量的别名
#include <iostream>
using namespace std;

void swap_ref(int& a, int& b) {
    int t = a; a = b; b = t;
}

int main() {
    int x = 10, y = 20;
    swap_ref(x, y);
    cout << "x=" << x << " y=" << y << endl;  // x=20 y=10
    return 0;
}
