#include <stdio.h>

int main() {
    int num;
    scanf_s("%d", &num);

    if (num % 2 == 0) {
        printf("Å¼Êı\n");
    }
    else {
        printf("ÆæÊı\n");
    }

    return 0;
}