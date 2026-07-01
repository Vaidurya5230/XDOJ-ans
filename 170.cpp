#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

struct Student {
    string id;
    int totalScore;
    int englishScore;
};

int main() {
    int m, n;
    cin >> m >> n;

    vector<Student> students(m);

    for (int i = 0; i < m; i++) {
        cin >> students[i].id >> students[i].totalScore >> students[i].englishScore;
    }

    // 使用选择排序
    for (int i = 0; i < m - 1; i++) {
        int maxIdx = i;
        for (int j = i + 1; j < m; j++) {
            bool shouldSwap = false;

            // 先比较总分
            if (students[j].totalScore > students[maxIdx].totalScore) {
                shouldSwap = true;
            }
            // 总分相同，比较英语成绩
            else if (students[j].totalScore == students[maxIdx].totalScore) {
                if (students[j].englishScore > students[maxIdx].englishScore) {
                    shouldSwap = true;
                }
                // 总分和英语都相同，比较考号
                else if (students[j].englishScore == students[maxIdx].englishScore) {
                    if (students[j].id < students[maxIdx].id) {
                        shouldSwap = true;
                    }
                }
            }

            if (shouldSwap) {
                maxIdx = j;
            }
        }

        // 交换
        if (maxIdx != i) {
            swap(students[i], students[maxIdx]);
        }
    }

    // 输出前n名
    for (int i = 0; i < n; i++) {
        cout << students[i].id << " " << students[i].totalScore << " " << students[i].englishScore << endl;
    }

    return 0;
}