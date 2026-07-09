// 动态数组 —— 手写 vector 的核心
// 特点：自动扩容、内存连续、随机访问 O(1)

#include <iostream>
using namespace std;

class DynamicArray
{
    int* data;      // 数据指针
    int size_;      // 当前元素个数
    int capacity_;  // 容量

    void resize()
    {
        capacity_ = capacity_ * 2;
        int* newData = new int[capacity_];
        for (int i = 0; i < size_; i++)
            newData[i] = data[i];
        delete[] data;
        data = newData;
        cout << "  扩容到 " << capacity_ << endl;
    }

public:
    DynamicArray() : size_(0), capacity_(2)
    {
        data = new int[capacity_];
    }

    ~DynamicArray() { delete[] data; }

    // 增：末尾添加
    void pushBack(int val)
    {
        if (size_ >= capacity_) resize();
        data[size_++] = val;
    }

    // 删：末尾删除
    void popBack()
    {
        if (size_ > 0) size_--;
    }

    // 查：下标访问
    int& at(int index)
    {
        return data[index];
    }

    // 改：指定位置修改
    void set(int index, int val)
    {
        if (index >= 0 && index < size_)
            data[index] = val;
    }

    // 在指定位置插入
    void insert(int index, int val)
    {
        if (index < 0 || index > size_) return;
        if (size_ >= capacity_) resize();
        for (int i = size_; i > index; i--)
            data[i] = data[i - 1];
        data[index] = val;
        size_++;
    }

    // 删除指定位置
    void erase(int index)
    {
        if (index < 0 || index >= size_) return;
        for (int i = index; i < size_ - 1; i++)
            data[i] = data[i + 1];
        size_--;
    }

    int size() const { return size_; }
    int capacity() const { return capacity_; }

    void print()
    {
        for (int i = 0; i < size_; i++)
            cout << data[i] << " ";
        cout << endl;
    }
};

int main()
{
    DynamicArray arr;

    cout << "=== 增: pushBack ===" << endl;
    arr.pushBack(10);
    arr.pushBack(20);
    arr.pushBack(30);
    arr.pushBack(40);
    arr.pushBack(50);
    arr.print();
    cout << "大小: " << arr.size() << " 容量: " << arr.capacity() << endl;

    cout << "\n=== 查: at ===" << endl;
    cout << "arr[2] = " << arr.at(2) << endl;

    cout << "\n=== 改: set ===" << endl;
    arr.set(2, 99);
    arr.print();

    cout << "\n=== 增: insert(2, 55) ===" << endl;
    arr.insert(2, 55);
    arr.print();

    cout << "\n=== 删: erase(0) ===" << endl;
    arr.erase(0);
    arr.print();

    cout << "\n=== 删: popBack ===" << endl;
    arr.popBack();
    arr.print();

    return 0;
}
