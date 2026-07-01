#include <iostream>
using namespace std;

int main() {
	int a = 0, i = 0, j = 0, c = 0, b[12] = { 0 }, d[12] = { 0 };
	cin >> a;
	c = a;
	while (a != 0) {
		b[i] = a % 10;
		a /= 10;
		i++;
	}
	while (i > 0) {
		d[j] = b[i-1];
		i--;
		j++;
	}

	for (i = 0; i <= j; i++) {
		if (b[i] != d[i]) {
			cout << "no";
			return 0;
		}
	}
	for (int k = 0; k < j; k++) {
		a += b[k];
	}
	cout << a;
	return 0;
}