#include <iostream>
using namespace std;

// 判断是否为闰年
bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int y, d;
    cin >> y >> d;

    // 每个月的天数（平年）
    int months[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    // 如果是闰年，2月改为29天
    if (isLeapYear(y)) {
        months[1] = 29;
    }

    // 计算月份和日期
    int month = 0;
    while (d > months[month]) {
        d -= months[month];
        month++;
    }

    // 输出结果（月份从1开始）
    cout << month + 1 << " " << d << endl;

    return 0;
}