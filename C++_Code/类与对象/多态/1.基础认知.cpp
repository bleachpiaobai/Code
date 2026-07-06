#include <iostream>
using namespace std;

// ========== 静态多态: 函数重载 (编译时确定) ==========
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

// ========== 动态多态: 虚函数 (运行时确定) ==========
class Animal {
public:
    virtual void speak() const {  // 虚函数
        cout << "动物在叫" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() const override {  // 重写
        cout << "汪汪" << endl;
    }
};

class Cat : public Animal {
public:
    void speak() const override {
        cout << "喵喵" << endl;
    }
};

void doSpeak(const Animal& a) {
    a.speak();  // 运行时动态绑定
}

int main() {
    cout << "=== 静态多态 (编译时) ===" << endl;
    cout << "add(1, 2)     = " << add(1, 2) << endl;
    cout << "add(1.5, 2.5) = " << add(1.5, 2.5) << endl;

    cout << "\n=== 动态多态 (运行时) ===" << endl;
    Dog dog;
    Cat cat;

    doSpeak(dog);  // 输出: 汪汪
    doSpeak(cat);  // 输出: 喵喵

    // 父类指针指向子类对象
    Animal* p = &dog;
    p->speak();    // 输出: 汪汪

    cout << "\n静态多态靠函数重载/模板, 动态多态靠虚函数重写" << endl;
    return 0;
}
