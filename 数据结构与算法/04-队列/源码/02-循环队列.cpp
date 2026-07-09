// 循环队列 —— 解决假溢出问题
// key: (rear + 1) % capacity == front 表示满

#include <iostream>
using namespace std;

class CircularQueue {
    int* data;
    int front_, rear_;
    int capacity;
    int count;  // 当前元素数（另一种判满方式）
public:
    CircularQueue(int cap = 5) : front_(0), rear_(0), capacity(cap), count(0) {
        data = new int[capacity];
    }
    ~CircularQueue() { delete[] data; }

    bool isFull() const { return count == capacity; }
    bool empty() const { return count == 0; }

    void enqueue(int val) {
        if (isFull()) { cout << "队列满" << endl; return; }
        data[rear_] = val;
        rear_ = (rear_ + 1) % capacity;
        count++;
    }

    void dequeue() {
        if (empty()) return;
        front_ = (front_ + 1) % capacity;
        count--;
    }

    int front() const { return data[front_]; }

    void print() {
        cout << "队列: ";
        for (int i = 0; i < count; i++)
            cout << data[(front_ + i) % capacity] << " ";
        cout << " (front=" << front_ << " rear=" << rear_ << ")" << endl;
    }
};

int main() {
    CircularQueue q(5);

    for (int i = 1; i <= 5; i++) q.enqueue(i * 10);
    q.print();

    q.dequeue(); q.dequeue();
    q.print();

    q.enqueue(60); q.enqueue(70);
    q.print();  // 复用了前面的空间！

    cout << "队首: " << q.front() << endl;

    return 0;
}
