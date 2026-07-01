#include <stdio.h>
int main() {
    double r;
    const double pi = 3.14;
    scanf("%lf", &r);
    double volume = 4.0 / 3.0 * pi * r * r * r;
    printf("%.2f\n", volume);
    return 0;
}