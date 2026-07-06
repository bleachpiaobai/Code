// if 条件判断
#include <iostream>
using namespace std;

int main() {
    int score;
    cout << "请输入考试成绩(0-100): ";
    cin >> score;

    // 1. if 单分支
    if (score > 100 || score < 0) {
        cout << "成绩无效，必须在0-100之间!" << endl;
        return 1;
    }

    // 2. if-else 双分支
    if (score >= 60) {
        cout << "恭喜，考试通过!" << endl;
    } else {
        cout << "很遗憾，考试未通过。" << endl;
    }

    // 3. if-else if-else 多分支
    cout << "\n等级评定: ";
    if (score >= 90) {
        cout << "优秀 (A)" << endl;
    } else if (score >= 80) {
        cout << "良好 (B)" << endl;
    } else if (score >= 70) {
        cout << "中等 (C)" << endl;
    } else if (score >= 60) {
        cout << "及格 (D)" << endl;
    } else {
        cout << "不及格 (F)" << endl;
    }

    // 4. 嵌套 if
    cout << "\n详细分析: ";
    if (score >= 60) {
        if (score >= 90) {
            cout << "非常优秀，继续加油!" << endl;
        } else if (score >= 75) {
            cout << "表现不错，还有提升空间。" << endl;
        } else {
            cout << "刚过线，需要更加努力。" << endl;
        }
    } else {
        int gap = 60 - score;
        cout << "还差 " << gap << " 分及格，下次加油!" << endl;
    }

    return 0;
}
