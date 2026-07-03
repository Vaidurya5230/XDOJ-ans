#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

// 将日期字符串转为整数，方便比较
// 格式：年/月/日 -> 年*10000 + 月*100 + 日
int dateToInt(const string& date) {
    int year, month, day;
    sscanf(date.c_str(), "%d/%d/%d", &year, &month, &day);
    return year * 10000 + month * 100 + day;
}

int main() {
    int n;
    cin >> n;

    vector<string> dates(n);
    vector<int> sizes(n);
    vector<int> dateValues(n);

    for (int i = 0; i < n; i++) {
        cin >> dates[i] >> sizes[i];
        dateValues[i] = dateToInt(dates[i]);
    }

    // 使用冒泡排序（简单直观，n≤100）
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            bool swapNeeded = false;

            // 先比较日期
            if (dateValues[j] < dateValues[j + 1]) {
                swapNeeded = true;
            }
            // 日期相同，比较文件大小
            else if (dateValues[j] == dateValues[j + 1]) {
                if (sizes[j] < sizes[j + 1]) {
                    swapNeeded = true;
                }
            }

            if (swapNeeded) {
                swap(dates[j], dates[j + 1]);
                swap(sizes[j], sizes[j + 1]);
                swap(dateValues[j], dateValues[j + 1]);
            }
        }
    }

    // 输出结果
    for (int i = 0; i < n; i++) {
        cout << dates[i] << " " << sizes[i] << endl;
    }

    return 0;
}