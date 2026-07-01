#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

struct Record {
    int id;
    int startHour;
    int startMinute;
    int endHour;
    int endMinute;
};

struct Student {
    int id;
    int totalMinutes;
};

// 将时间字符串转换为分钟数
int timeToMinutes(const string& time) {
    int hour, minute;
    sscanf(time.c_str(), "%d:%d", &hour, &minute);
    return hour * 60 + minute;
}

int main() {
    int n;
    cin >> n;

    // 存储每个学生的总工作时间，用数组方便统计（编号不超过100）
    int workTime[101] = { 0 };
    bool hasRecord[101] = { false };

    for (int i = 0; i < n; i++) {
        int id;
        string t1, t2;
        cin >> id >> t1 >> t2;

        int startMinutes = timeToMinutes(t1);
        int endMinutes = timeToMinutes(t2);

        workTime[id] += (endMinutes - startMinutes);
        hasRecord[id] = true;
    }

    // 收集有记录的学生
    vector<Student> students;
    for (int i = 1; i <= 100; i++) {
        if (hasRecord[i]) {
            students.push_back({ i, workTime[i] });
        }
    }

    // 使用选择排序
    for (int i = 0; i < (int)students.size() - 1; i++) {
        int maxIdx = i;
        for (int j = i + 1; j < (int)students.size(); j++) {
            bool shouldSwap = false;

            // 先比较工作时间
            if (students[j].totalMinutes > students[maxIdx].totalMinutes) {
                shouldSwap = true;
            }
            // 工作时间相同，比较编号
            else if (students[j].totalMinutes == students[maxIdx].totalMinutes) {
                if (students[j].id < students[maxIdx].id) {
                    shouldSwap = true;
                }
            }

            if (shouldSwap) {
                maxIdx = j;
            }
        }

        if (maxIdx != i) {
            swap(students[i], students[maxIdx]);
        }
    }

    // 输出
    for (const auto& s : students) {
        cout << s.id << " " << s.totalMinutes << endl;
    }

    return 0;
}