// 栈 —— 手写数组实现
// 特点：后进先出 LIFO，push/pop O(1)

#include <iostream>
using namespace std;

class Stack {
    int* data;
    int top_;      // 栈顶索引
    int capacity;
public:
    Stack(int cap = 10) : top_(-1), capacity(cap) {
        data = new int[capacity];
    }
    ~Stack() { delete[] data; }

    // 增：入栈
    void push(int val) {
        if (top_ >= capacity - 1) {
            capacity *= 2;
            int* newData = new int[capacity];
            for (int i = 0; i <= top_; i++) newData[i] = data[i];
            delete[] data; data = newData;
        }
        data[++top_] = val;
    }

    // 删：出栈
    void pop() {
        if (top_ >= 0) top_--;
    }

    // 查：获取栈顶
    int top() const {
        return data[top_];
    }

    bool empty() const { return top_ == -1; }
    int size() const { return top_ + 1; }
};

int main() {
    Stack s;

    cout << "=== push: 1 2 3 4 5 ===" << endl;
    for (int i = 1; i <= 5; i++) {
        s.push(i);
        cout << "push " << i << " 栈顶=" << s.top() << endl;
    }

    cout << "\n=== pop 全部 ===" << endl;
    while (!s.empty()) {
        cout << "pop " << s.top() << endl;
        s.pop();
    }

    return 0;
}
