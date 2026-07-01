#include <iostream>
#include <stdio.h>
#include <vector>
using namespace std;

int main() {
	int a = 0, i = 0;
	int b[10] = { 0 };
	cin >> a;

	while (a != 0) {
		b[i] = a % 10;
		a /= 10;
		i++;
	}

	for (int j = 0; j < i; j++) {
		for (int p = 0; p < i - 1; p++) {
			if (b[p + 1] > b[p]) {
				swap(b[p + 1], b[p]);
			}
		}
	}

	for (int k = 0; k < i; k++) {
		cout << b[k] << " ";
	}
	return 0;
}