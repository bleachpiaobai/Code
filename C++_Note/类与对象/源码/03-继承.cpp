// 继承 + 虚函数 + 多态
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() { cout << "..." << endl; }
    virtual ~Animal() {}
};
class Dog : public Animal {
    void speak() override { cout << "汪汪!" << endl; }
};
class Cat : public Animal {
    void speak() override { cout << "喵喵!" << endl; }
};

int main() {
    Animal* animals[] = { new Dog(), new Cat() };
    for (auto* a : animals) a->speak();  // 多态！
    for (auto* a : animals) delete a;
    return 0;
}
