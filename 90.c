#include<stdio.h>
int main() {
	int a, baiwei, shiwei, gewei;
	scanf("%d", &a);
	gewei = a % 10;
	baiwei = a / 100;
	shiwei = (a / 10) % 10;
	a = baiwei + shiwei + gewei;
	printf("%d", a);
	return 0;
}