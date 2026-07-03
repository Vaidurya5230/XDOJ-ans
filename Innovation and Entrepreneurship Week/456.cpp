#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    // 存储学生信息
    long long studentId[10];  // 学号数组
    double scores[10];         // 成绩数组

    // 读入学生数据
    for (int i = 0; i < n; i++) {
        cin >> studentId[i] >> scores[i];
    }

    // 寻找最高分和最低分
    int maxIndex = 0;  // 最高分索引
    int minIndex = 0;  // 最低分索引
    double totalScore = scores[0];  // 总分

    for (int i = 1; i < n; i++) {
        // 累加总分
        totalScore += scores[i];

        // 更新最高分
        if (scores[i] > scores[maxIndex]) {
            maxIndex = i;
        }

        // 更新最低分
        if (scores[i] < scores[minIndex]) {
            minIndex = i;
        }
    }

    // 计算平均分
    double averageScore = totalScore / n;

    // 输出结果，保留两位小数
    cout << fixed << setprecision(2);
    cout << scores[maxIndex] << " " << studentId[maxIndex] << endl;
    cout << scores[minIndex] << " " << studentId[minIndex] << endl;
    cout << totalScore << " " << averageScore << endl;

    return 0;
}