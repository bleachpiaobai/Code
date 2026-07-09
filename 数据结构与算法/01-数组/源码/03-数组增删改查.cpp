// 纯数组的增删改查（在固定数组上操作）
// 演示数组作为数据结构的四种基本操作

#include <iostream>
using namespace std;

const int MAX = 100;
int arr[MAX] = {0};
int n = 0;  // 当前元素个数

void print()
{
    cout << "[";
    for (int i = 0; i < n; i++)
        cout << (i > 0 ? ", " : "") << arr[i];
    cout << "]" << endl;
}

// 增：在末尾添加
void add(int val)
{
    if (n < MAX) arr[n++] = val;
}

// 增：在指定位置插入
void insert(int pos, int val)
{
    if (n >= MAX || pos < 0 || pos > n) return;
    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = val;
    n++;
}

// 删：删除指定位置的元素
void remove(int pos)
{
    if (pos < 0 || pos >= n) return;
    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;
}

// 查：查找元素，返回索引（-1表示未找到）
int find(int val)
{
    for (int i = 0; i < n; i++)
        if (arr[i] == val) return i;
    return -1;
}

// 改：修改指定位置的值
void update(int pos, int val)
{
    if (pos >= 0 && pos < n) arr[pos] = val;
}

int main()
{
    cout << "数组增删改查演示" << endl;
    cout << "初始: ";
    print();

    cout << "\n1️⃣  增: add(1~5)" << endl;
    for (int i = 1; i <= 5; i++) add(i);
    print();

    cout << "\n2️⃣  增: insert(2, 99) 在索引2插入" << endl;
    insert(2, 99);
    print();

    cout << "\n3️⃣  删: remove(0) 删除第一个" << endl;
    remove(0);
    print();

    cout << "\n4️⃣  查: find(99) = " << find(99) << endl;
    cout << "    find(100) = " << find(100) << " (不存在)" << endl;

    cout << "\n5️⃣  改: update(1, 88)" << endl;
    update(1, 88);
    print();

    return 0;
}
