#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

int main() {
	int m = 0, n = 0, a[105][105] = { 0 }, hm[100] = { 99999 }, lm[105] = { 0 }, b = 0;
	cin >> m >> n;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	for (int i = 0; i < m; i++) {
		hm[i] = 99999;
		for (int j = 0; j < n; j++) {

			if (a[i][j] < hm[i]) {
				hm[i] = a[i][j];
			}
			if (a[i][j] > lm[j]) {
				lm[j] = a[i][j];
			}
		}
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			if (a[i][j] == hm[i] && a[i][j] == lm[j]) {
				cout << i << " " << j << " " << a[i][j] << endl;
				b = 1;
			}
		}
	}
	if (b == 0) {
		cout << "no" << endl;
	}
	return 0;
}