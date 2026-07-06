#include <iostream>
using namespace std;

// 基类: 虚析构确保子类析构函数被调用
class Animal {
public:
    Animal()  { cout << "Animal 构造" << endl; }

    // virtual ~Animal() { cout << "Animal 析构" << endl; }
    // 如果不用 virtual, delete 父类指针不会调用子类析构

    virtual ~Animal() { cout << "Animal 虚析构" << endl; }
};

class Dog : public Animal {
private:
    int* age;

public:
    Dog(int a) : age(new int(a)) {
        cout << "Dog 构造, age=" << *age << endl;
    }

    ~Dog() override {
        cout << "Dog 析构, 释放堆内存" << endl;
        delete age;
    }
};

// 纯虚析构: 基类为抽象类, 但仍需实现析构函数体
class AbstractBase {
public:
    virtual ~AbstractBase() = 0;  // 纯虚析构
};

AbstractBase::~AbstractBase() {   // 纯虚析构必须提供实现
    cout << "AbstractBase 纯虚析构" << endl;
}

class Concrete : public AbstractBase {
public:
    ~Concrete() override {
        cout << "Concrete 析构" << endl;
    }
};

int main() {
    cout << "=== 虚析构 (场景: 父类指针指向子类) ===" << endl;
    Animal* p = new Dog(5);
    delete p;   // 调用 Dog 析构 -> Animal 析构

    cout << "\n=== 纯虚析构 ===" << endl;
    AbstractBase* ap = new Concrete();
    delete ap;  // 调用 Concrete 析构 -> AbstractBase 析构

    cout << "\n结论:\n"
         << "1. 父类指针 delete 子类对象时, 必须使用虚析构\n"
         << "2. 纯虚析构使类成为抽象类, 但仍需实现函数体\n"
         << "3. 虚析构保证子类析构函数被调用, 避免内存泄漏" << endl;
    return 0;
}
