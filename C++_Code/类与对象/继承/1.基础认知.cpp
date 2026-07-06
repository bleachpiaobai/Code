#include <iostream>
#include <string>
using namespace std;

// 基类 (父类)
class Animal {
public:
    string name;
    int age;

    void eat() const {
        cout << name << " 在吃东西" << endl;
    }

    void sleep() const {
        cout << name << " 在睡觉" << endl;
    }
};

// 派生类 (子类): public 继承
class Dog : public Animal {
public:
    void bark() const {
        cout << name << " 汪汪叫" << endl;
    }
};

class Cat : public Animal {
public:
    void meow() const {
        cout << name << " 喵喵叫" << endl;
    }
};

int main() {
    Dog dog;
    dog.name = "旺财";
    dog.age = 3;
    dog.eat();     // 继承自 Animal
    dog.sleep();   // 继承自 Animal
    dog.bark();    // 自己的方法

    cout << endl;

    Cat cat;
    cat.name = "咪咪";
    cat.age = 2;
    cat.eat();
    cat.meow();

    cout << "\n继承实现了代码复用, 子类拥有父类所有成员 (除了构造/析构/友元/=)" << endl;
    return 0;
}
