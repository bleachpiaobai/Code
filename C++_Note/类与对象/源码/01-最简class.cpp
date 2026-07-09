// 最简：class 定义 + 对象创建
#include <iostream>
using namespace std;

class Dog {
public:
    string name;
    void bark() { cout << "汪汪!" << endl; }
};

int main() {
    Dog d;
    d.name = "旺财";
    d.bark();
    return 0;
}
