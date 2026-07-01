#include <stdio.h>
#include <math.h>

int main() {
    double r, n;  // r为年增长率，n为年份数
    double p;     // p为与现在相比的倍数
    scanf_s("%lf %lf", &r, &n);
    p = pow(1 + r, n);
    printf("%.2f\n", p);
    return 0;
}