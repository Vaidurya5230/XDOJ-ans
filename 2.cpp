#include <iostream>
#include <stdio.h>
#include <math.h>
using namespace std;

int main() {
	int a[1005], n = 0, co =1;
	cin >> n;
	if (n == 1) {
		cout << "1";
		return 0;
	}
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int j = 1; j < n; j++) {
		if (a[j] != a[j - 1]) {
			co += 1;
		}
	}
	cout << co;
	return 0;
}