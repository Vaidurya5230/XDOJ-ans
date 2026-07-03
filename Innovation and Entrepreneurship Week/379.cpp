#include <iostream>
#include <string>
using namespace std;

// 判断是否为闰年
bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// 计算从公元1年1月1日到给定日期的总天数
int calculateTotalDays(int year, int month, int day) {
    int days = 0;

    // 加上整年的天数
    for (int y = 1; y < year; y++) {
        days += isLeapYear(y) ? 366 : 365;
    }

    // 加上该年整月的天数
    int monthDays[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    for (int m = 1; m < month; m++) {
        days += monthDays[m - 1];
        if (m == 2 && isLeapYear(year)) {
            days += 1;  // 闰年2月多一天
        }
    }

    // 加上当月的天数
    days += day;

    return days;
}

int main() {
    int year, month, day;
    cin >> year >> month >> day;

    // 计算输入日期和基准日期的总天数
    int days1 = calculateTotalDays(year, month, day);
    int days2 = calculateTotalDays(2021, 11, 14);

    // 计算天数差
    int diffDays = days2 - days1;

    // 星期数组（基准日期2021年11月14日是星期日）
    string weekdays[] = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday" };

    // 计算输入日期是星期几
    // 往前推diffDays天
    int weekdayIndex = ((7 - diffDays % 7) % 7 + 7) % 7;

    cout << weekdays[weekdayIndex] << endl;

    return 0;
}