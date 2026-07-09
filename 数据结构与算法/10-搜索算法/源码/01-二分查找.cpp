// 二分查找 —— O(log n) 在有序数组中查找元素
#include <iostream>
#include <vector>
using namespace std;

// 标准二分查找
int binarySearch(const vector<int>& v, int target) {
    int left = 0, right = v.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (v[mid] == target) return mid;
        if (v[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

// 递归版本
int binarySearchRec(const vector<int>& v, int l, int r, int t) {
    if (l > r) return -1;
    int mid = l + (r - l) / 2;
    if (v[mid] == t) return mid;
    if (v[mid] < t) return binarySearchRec(v, mid + 1, r, t);
    return binarySearchRec(v, l, mid - 1, t);
}

// 查找第一个 ≥ target 的位置（lower_bound）
int lowerBound(const vector<int>& v, int target) {
    int l = 0, r = v.size();
    while (l < r) {
        int mid = (l + r) / 2;
        if (v[mid] >= target) r = mid;
        else l = mid + 1;
    }
    return l;
}

// 查找第一个 > target 的位置（upper_bound）
int upperBound(const vector<int>& v, int target) {
    int l = 0, r = v.size();
    while (l < r) {
        int mid = (l + r) / 2;
        if (v[mid] > target) r = mid;
        else l = mid + 1;
    }
    return l;
}

int main() {
    vector<int> v = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};

    cout << "数据: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    int targets[] = {7, 10, 1, 19};
    for (int t : targets) {
        int idx = binarySearch(v, t);
        if (idx != -1)
            cout << "查找 " << t << " → 索引 " << idx << endl;
        else
            cout << "查找 " << t << " → 未找到" << endl;
    }

    cout << "\n--- lower_bound / upper_bound ---" << endl;
    cout << "第一个 ≥ 6 的位置: " << lowerBound(v, 6) << " (值=" << v[lowerBound(v, 6)] << ")" << endl;
    cout << "第一个 > 7 的位置: " << upperBound(v, 7) << " (值=" << v[upperBound(v, 7)] << ")" << endl;

    return 0;
}
