#include <iostream>
#include <stdio.h>
#include <vector>
using namespace std;

int main() {
	int a = 0, i = 0;
	int b[102] = { 0 };
	string c;
	cin >> c;

	for (int j = 0; j < c.length(); ) {
		if (c[j] >= '0' && c[j] <= '9') {
			if (c[j + 1] >= '0' && c[j + 1] <= '9' && (j + 1) < c.length()) {
				a = a * 10 + (c[j] - '0');
			}
			else if ((j + 1) == c.length()) {
				a = a * 10 + (c[j] - '0');
				b[i] = a;
				i++;
				break;
			}
			else {
				a = a * 10 + (c[j] - '0');
				b[i] = a;
				i++;
				a = 0;
			}
		}
		j++;
	}

	for (int f = 0; f < i; f++) {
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