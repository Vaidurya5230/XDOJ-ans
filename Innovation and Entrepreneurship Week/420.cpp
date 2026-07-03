#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;

// 学生结构体
struct Student {
    int id;              // 学号
    char name[11];       // 姓名
    int score1, score2, score3;  // 三门课成绩
    double average;      // 平均成绩
};

// 比较函数：按平均成绩降序排序
bool compare(const Student& a, const Student& b) {
    return a.average > b.average;
}

int main() {
    int N;
    cin >> N;

    Student students[100];

    // 读入学生信息并计算平均成绩
    for (int i = 0; i < N; i++) {
        cin >> students[i].id
            >> students[i].name
            >> students[i].score1
            >> students[i].score2
            >> students[i].score3;

        // 计算平均成绩
        students[i].average = (students[i].score1 +
            students[i].score2 +
            students[i].score3) / 3.0;
    }

    // 按平均成绩降序排序
    sort(students, students + N, compare);

    // 输出结果
    cout << fixed << setprecision(1);
    for (int i = 0; i < N; i++) {
        cout << students[i].id << " "
            << students[i].name << " "
            << students[i].average << endl;
    }

    return 0;
}