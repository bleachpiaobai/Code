#include <iostream>
#include <string>
using namespace std;

// 抽象类: 包含纯虚函数的类, 不能实例化
class Animal {
protected:
    string name;

public:
    Animal(const string& n) : name(n) {}

    // 纯虚函数: 没有函数体, 子类必须重写
    virtual void speak() const = 0;
    virtual void move() const = 0;

    virtual ~Animal() {}
};

// 子类必须实现所有纯虚函数, 否则也是抽象类
class Dog : public Animal {
public:
    Dog(const string& n) : Animal(n) {}

    void speak() const override {
        cout << name << " 汪汪叫" << endl;
    }

    void move() const override {
        cout << name << " 跑动" << endl;
    }
};

class Cat : public Animal {
public:
    Cat(const string& n) : Animal(n) {}

    void speak() const override {
        cout << name << " 喵喵叫" << endl;
    }

    void move() const override {
        cout << name << " 跳跃" << endl;
    }
};

int main() {
    // Animal a("test");     // 编译错误: 抽象类不能实例化

    Dog dog("旺财");
    Cat cat("咪咪");

    // 多态使用
    Animal* animals[] = {&dog, &cat};
    for (auto a : animals) {
        a->speak();
        a->move();
        cout << endl;
    }

    cout << "\n纯虚函数 (= 0) 使类成为抽象类\n"
         << "子类必须实现所有纯虚函数才能被实例化" << endl;
    return 0;
}
