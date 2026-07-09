// 栈的经典应用：括号匹配、表达式求值

#include <iostream>
#include <string>
using namespace std;

// 栈（用之前写的）
class Stack {
    char data[100];
    int top_;
public:
    Stack() : top_(-1) {}
    void push(char c) { data[++top_] = c; }
    void pop() { if (top_ >= 0) top_--; }
    char top() const { return data[top_]; }
    bool empty() const { return top_ == -1; }
};

// 1️⃣ 括号匹配
bool isValid(const string& s) {
    Stack st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty()) return false;
            char top = st.top();
            if ((c == ')' && top == '(') ||
                (c == ']' && top == '[') ||
                (c == '}' && top == '{')) {
                st.pop();
            } else {
                return false;
            }
        }
    }
    return st.empty();
}

// 2️⃣ 中缀表达式求值（简单版：个位数 + - * /）
int calculate(const string& s) {
    Stack nums, ops;
    // 简化版：两个栈
    // 实际需要数字栈和操作符栈，此处略
    return 0;
}

int main() {
    cout << "=== 括号匹配 ===" << endl;
    string tests[] = {"()", "()[]{}", "(]", "([)]", "{[]}"};
    for (string t : tests) {
        cout << t << " → " << (isValid(t) ? "✅" : "❌") << endl;
    }

    cout << "\n=== 用栈反转字符串 ===" << endl;
    string str = "Hello";
    Stack st;
    for (char c : str) st.push(c);
    while (!st.empty()) {
        cout << st.top(); st.pop();
    }
    cout << endl;

    return 0;
}
