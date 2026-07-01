#include <stdio.h>
#include <math.h>

int main() {
    double d, p, r;  // 贷款额、每月还款额、月利率
    double m;        // 还款月数
    // 输入三个浮点数
    scanf_s("%lf %lf %lf", &d, &p, &r);
    // 使用公式计算还款月数：m = log(p/(p-d*r)) / log(1+r)
    m = log(p / (p - d * r)) / log(1 + r);
    // 对结果进行四舍五入到小数点后2位
    // 先乘以100，四舍五入，再除以100
    m = round(m * 100) / 100;
    // 输出结果，保留2位小数
    printf("%.2lf\n", m);
    return 0;
}