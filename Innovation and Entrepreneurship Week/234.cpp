#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

struct Student {
    int id;
    string name;
    int score1, score2, score3;
    double avg;
};

int main() {
    int N;
    cin >> N;

    vector<Student> students(N);

    for (int i = 0; i < N; i++) {
        cin >> students[i].id >> students[i].name
            >> students[i].score1 >> students[i].score2 >> students[i].score3;
        students[i].avg = (students[i].score1 + students[i].score2 + students[i].score3) / 3.0;
    }

    // 选择排序
    for (int i = 0; i < N - 1; i++) {
        int maxIdx = i;
        for (int j = i + 1; j < N; j++) {
            if (students[j].avg > students[maxIdx].avg) {
                maxIdx = j;
            }
        }
        if (maxIdx != i) {
            swap(students[i], students[maxIdx]);
        }
    }

    // 输出
    cout << fixed << setprecision(1);
    for (const auto& s : students) {
        cout << s.id << " " << s.name << " " << s.avg << endl;
    }

    return 0;
}