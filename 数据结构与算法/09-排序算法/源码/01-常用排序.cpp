// 8 种排序算法手写实现
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void print(const vector<int>& v, const string& label) {
    cout << label << ": ";
    for (int x : v) cout << x << " "; cout << endl;
}

// 1️⃣ 冒泡排序 O(n²)
void bubbleSort(vector<int>& v) {
    int n = v.size();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (v[j] > v[j + 1]) swap(v[j], v[j + 1]);
}

// 2️⃣ 选择排序 O(n²)
void selectionSort(vector<int>& v) {
    int n = v.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] < v[minIdx]) minIdx = j;
        swap(v[i], v[minIdx]);
    }
}

// 3️⃣ 插入排序 O(n²)
void insertionSort(vector<int>& v) {
    int n = v.size();
    for (int i = 1; i < n; i++) {
        int key = v[i], j = i - 1;
        while (j >= 0 && v[j] > key) { v[j + 1] = v[j]; j--; }
        v[j + 1] = key;
    }
}

// 4️⃣ 希尔排序 O(n log n) ~ O(n²)
void shellSort(vector<int>& v) {
    int n = v.size();
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++) {
            int temp = v[i], j = i;
            while (j >= gap && v[j - gap] > temp) {
                v[j] = v[j - gap]; j -= gap;
            }
            v[j] = temp;
        }
}

// 5️⃣ 归并排序 O(n log n)
void merge(vector<int>& v, int l, int m, int r) {
    vector<int> L(v.begin() + l, v.begin() + m + 1);
    vector<int> R(v.begin() + m + 1, v.begin() + r + 1);
    int i = 0, j = 0, k = l;
    while (i < L.size() && j < R.size())
        v[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < L.size()) v[k++] = L[i++];
    while (j < R.size()) v[k++] = R[j++];
}
void mergeSort(vector<int>& v, int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(v, l, m);
    mergeSort(v, m + 1, r);
    merge(v, l, m, r);
}

// 6️⃣ 快速排序 O(n log n)
int partition(vector<int>& v, int l, int r) {
    int pivot = v[r], i = l;
    for (int j = l; j < r; j++)
        if (v[j] < pivot) swap(v[i++], v[j]);
    swap(v[i], v[r]);
    return i;
}
void quickSort(vector<int>& v, int l, int r) {
    if (l >= r) return;
    int p = partition(v, l, r);
    quickSort(v, l, p - 1);
    quickSort(v, p + 1, r);
}

// 7️⃣ 堆排序 O(n log n)
void siftDown(vector<int>& v, int n, int i) {
    while (i * 2 + 1 < n) {
        int child = i * 2 + 1;
        if (child + 1 < n && v[child + 1] > v[child]) child++;
        if (v[i] >= v[child]) break;
        swap(v[i], v[child]); i = child;
    }
}
void heapSort(vector<int>& v) {
    int n = v.size();
    for (int i = n / 2 - 1; i >= 0; i--) siftDown(v, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(v[0], v[i]);
        siftDown(v, i, 0);
    }
}

// 8️⃣ 计数排序 O(n + k)（仅限非负整数）
void countingSort(vector<int>& v) {
    if (v.empty()) return;
    int maxVal = *max_element(v.begin(), v.end());
    vector<int> count(maxVal + 1, 0);
    for (int x : v) count[x]++;
    int idx = 0;
    for (int i = 0; i <= maxVal; i++)
        for (int j = 0; j < count[i]; j++)
            v[idx++] = i;
}

int main() {
    srand(time(0));
    vector<int> original;
    for (int i = 0; i < 10; i++) original.push_back(rand() % 100);
    print(original, "原始数据");

    // 每种排序独立拷贝测试
    vector<int> v1 = original; bubbleSort(v1);      print(v1, "冒泡排序");
    vector<int> v2 = original; selectionSort(v2);   print(v2, "选择排序");
    vector<int> v3 = original; insertionSort(v3);   print(v3, "插入排序");
    vector<int> v4 = original; shellSort(v4);       print(v4, "希尔排序");
    vector<int> v5 = original; mergeSort(v5, 0, v5.size()-1); print(v5, "归并排序");
    vector<int> v6 = original; quickSort(v6, 0, v6.size()-1); print(v6, "快速排序");
    vector<int> v7 = original; heapSort(v7);        print(v7, "堆排序");
    vector<int> v8 = original; countingSort(v8);    print(v8, "计数排序");

    return 0;
}
