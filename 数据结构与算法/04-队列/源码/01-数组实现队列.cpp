// 队列 —— 数组实现
// 特点：先进先出 FIFO，enqueue O(1)，dequeue O(1)

#include <iostream>
using namespace std;

class Queue {
    int* data;
    int front_, rear_;  // 队首、队尾
    int capacity;
public:
    Queue(int cap = 10) : front_(0), rear_(0), capacity(cap + 1) {
        data = new int[capacity];
    }
    ~Queue() { delete[] data; }

    // 增：入队
    void enqueue(int val) {
        if ((rear_ + 1) % capacity == front_) {
            cout << "队列已满" << endl;
            return;
        }
        data[rear_] = val;
        rear_ = (rear_ + 1) % capacity;
    }

    // 删：出队
    void dequeue() {
        if (front_ != rear_)
            front_ = (front_ + 1) % capacity;
    }

    // 查：队首
    int front() const {
        return data[front_];
    }

    bool empty() const { return front_ == rear_; }
    int size() const { return (rear_ - front_ + capacity) % capacity; }
};

int main() {
    Queue q;

    cout << "=== enqueue: 1 2 3 4 5 ===" << endl;
    for (int i = 1; i <= 5; i++) {
        q.enqueue(i);
        cout << "入队 " << i << " 队首=" << q.front() << " 大小=" << q.size() << endl;
    }

    cout << "\n=== dequeue 全部 ===" << endl;
    while (!q.empty()) {
        cout << "出队 " << q.front() << endl;
        q.dequeue();
    }

    cout << "\n=== 环形复用测试 ===" << endl;
    q.enqueue(10);
    q.enqueue(20);
    cout << "队首: " << q.front() << endl;
    q.dequeue();
    cout << "出队后队首: " << q.front() << endl;
    q.enqueue(30);
    q.enqueue(40);
    while (!q.empty()) {
        cout << "出队 " << q.front() << endl;
        q.dequeue();
    }

    return 0;
}
