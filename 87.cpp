#include <iostream>
#include <math.h>
using namespace std;

int main() {
	int a = 1, i = 0, sum = 0, b = 2;
	int c[1005];
	while (1) {
		cin >> a;
		c[i] = a;
		i++;
		if (c[i - 1] == 1) {
			sum += 1;
			b = 2;
			continue;
		}
		else if (c[i - 1] == 2) {
			sum += b;
			b += 2;
			continue;
		}
		break;
	}
	cout << sum;
	return 0;
}