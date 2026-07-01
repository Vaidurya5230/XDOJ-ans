#include <stdio.h>

int main() {
    int a, b, c, d;
    scanf_s("%d %d %d %d", &a, &b, &c, &d);

    // 使用冒泡排序的思想进行排序
    int temp;

    // 第一轮：将最大值放到d
    if (a > b) { temp = a; a = b; b = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    if (c > d) { temp = c; c = d; d = temp; }

    // 第二轮：将次大值放到c
    if (a > b) { temp = a; a = b; b = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    // 第三轮：确定a和b的顺序
    if (a > b) { temp = a; a = b; b = temp; }

    printf("%d %d %d %d\n", a, b, c, d);

    return 0;
}