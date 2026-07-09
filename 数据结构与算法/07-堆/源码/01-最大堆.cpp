// 最大堆 —— 基于数组的完全二叉树
// 特点：父节点 >= 子节点，push O(log n)，pop O(log n)
// 应用：优先队列、堆排序

#include <iostream>
using namespace std;

class MaxHeap {
    int* data;
    int size_;
    int capacity;

    // 上浮：新插入的元素向上调整
    void siftUp(int i) {
        while (i > 0) {
            int parent = (i - 1) / 2;
            if (data[i] <= data[parent]) break;
            swap(data[i], data[parent]);
            i = parent;
        }
    }

    // 下沉：删除元素后，最后一个元素放到堆顶向下调整
    void siftDown(int i) {
        while (i * 2 + 1 < size_) {
            int child = i * 2 + 1;  // 左孩子
            if (child + 1 < size_ && data[child + 1] > data[child])
                child = child + 1;  // 选较大的孩子
            if (data[i] >= data[child]) break;
            swap(data[i], data[child]);
            i = child;
        }
    }

public:
    MaxHeap(int cap = 100) : size_(0), capacity(cap) {
        data = new int[capacity];
    }
    ~MaxHeap() { delete[] data; }

    // 增：插入元素
    void push(int val) {
        data[size_] = val;
        siftUp(size_);
        size_++;
    }

    // 删：删除堆顶（最大值）
    void pop() {
        if (size_ == 0) return;
        data[0] = data[size_ - 1];
        size_--;
        siftDown(0);
    }

    // 查：获取堆顶
    int top() const { return data[0]; }

    int size() const { return size_; }
    bool empty() const { return size_ == 0; }

    void print() {
        for (int i = 0; i < size_; i++)
            cout << data[i] << " ";
        cout << " (堆顶=" << top() << ")" << endl;
    }
};

int main() {
    MaxHeap heap;

    cout << "=== push: 3 10 1 8 7 5 ===" << endl;
    int vals[] = {3, 10, 1, 8, 7, 5};
    for (int v : vals) {
        heap.push(v);
        cout << "push " << v << " → "; heap.print();
    }

    cout << "\n=== pop 全部: 从大到小 ===" << endl;
    while (!heap.empty()) {
        cout << "pop " << heap.top() << endl;
        heap.pop();
    }

    return 0;
}
