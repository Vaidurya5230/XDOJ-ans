#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int wan = n / 10000;
    int qian = (n % 10000) / 1000;
    int bai = (n % 1000) / 100;
    int shi = (n % 100) / 10;
    int ge = n % 10;
    printf("%d %d %d %d %d\n", wan, qian, bai, shi, ge);
    return 0;
}