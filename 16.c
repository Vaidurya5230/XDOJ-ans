#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int count = 0;
    while ((ch = getchar()) != EOF && count < 5) {
        if (ch >= 'A' && ch <= 'Z') {
            putchar(tolower(ch));
            count++;
        }
    }
    printf("!\n");
    return 0;
}