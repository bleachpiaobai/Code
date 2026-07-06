#include <iostream>
using namespace std;

// ========== 菱形继承 (问题示范) ==========
class Animal {
public:
    int age = 0;
};

class Sheep : public Animal {};  // Sheep 继承 Animal
class Camel : public Animal {};  // Camel 继承 Animal

// Alpaca (羊驼) 同时继承 Sheep 和 Camel
class Alpaca : public Sheep, public Camel {
    // 此时 Alpaca 中有两份 Animal::age
};

// ========== 虚继承 (解决方案) ==========
class Animal2 {
public:
    int age = 0;
};

class Sheep2 : virtual public Animal2 {};  // 虚继承
class Camel2 : virtual public Animal2 {};  // 虚继承

class Alpaca2 : public Sheep2, public Camel2 {
    // 虚继承保证了 Alpaca2 中只有一份 Animal2::age
};

int main() {
    cout << "=== 菱形继承问题 ===" << endl;
    Alpaca a;
    // a.age = 5;             // 编译错误: 二义性
    a.Sheep::age = 3;
    a.Camel::age = 5;

    cout << "Sheep::age = " << a.Sheep::age
         << "  (不同于)  Camel::age = " << a.Camel::age << endl;
    cout << "存在两份不同的 age 副本, 浪费内存" << endl;

    cout << "\n=== 虚继承解决 ===" << endl;
    Alpaca2 a2;
    a2.age = 10;               // 只有一份, 无二义性
    cout << "a2.age = " << a2.age << endl;

    // 验证只有一个副本
    a2.Sheep2::age = 20;
    a2.Camel2::age = 30;
    cout << "设置 Camel2::age=30 后, Sheep2::age="
         << a2.Sheep2::age << " (共享同一份)" << endl;

    cout << "\n虚继承通过虚基类指针保证只有一份基类数据" << endl;
    return 0;
}
