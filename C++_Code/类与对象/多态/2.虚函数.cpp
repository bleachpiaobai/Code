#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() const {  // 虚函数: 允许子类重写, 支持多态
        cout << "动物在叫" << endl;
    }

    void run() const {            // 非虚函数: 不参与多态
        cout << "动物在跑" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() const override {  // override 明确表示重写
        cout << "汪汪" << endl;
    }
};

class Cat : public Animal {
public:
    void speak() const override {
        cout << "喵喵" << endl;
    }
};

int main() {
    // 父类指针指向子类对象
    Animal* p1 = new Dog();
    Animal* p2 = new Cat();

    cout << "=== 虚函数 (多态绑定) ===" << endl;
    p1->speak();   // 汪汪 (动态绑定, 调用 Dog::speak)
    p2->speak();   // 喵喵 (动态绑定, 调用 Cat::speak)

    cout << "\n=== 非虚函数 (静态绑定) ===" << endl;
    p1->run();     // 动物在跑 (静态绑定, 调用 Animal::run)
    p2->run();     // 动物在跑

    // 引用也可以实现多态
    Dog d;
    Cat c;
    Animal& r1 = d;
    Animal& r2 = c;
    cout << "\n=== 引用实现多态 ===" << endl;
    r1.speak();    // 汪汪
    r2.speak();    // 喵喵

    delete p1;
    delete p2;

    cout << "\n父类指针/引用指向子类对象, 调用虚函数时执行子类重写版本" << endl;
    return 0;
}
