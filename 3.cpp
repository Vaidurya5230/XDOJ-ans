#include <iostream>
#include <stdio.h>
#include <math.h>
using namespace std;

int main() {
	int a[1005], n = 0, co = 10000;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int j = 0; j < n; j++) {
		for (int q = j + 1; q < n; q++) {
			if (abs(a[j] - a[q]) < co) {
				co = abs(a[j] - a[q]);
			}
		}
	}
	cout << co;
	return 0;
}