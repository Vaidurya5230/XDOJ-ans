#include <iostream>
#include <stdio.h>
using namespace std;

int main() {
	int m = 0, n = 0, chushi = 0, hang = 0, lie = 0, count = 0;
	int a[22][22][3] = { 0 };
	cin >> m >> n >> chushi;
	lie = chushi - 1;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			char c;
			cin >>c;
			if (c == 'N') {
				a[i][j][0] = 1;
			}
			else if (c == 'S') {
				a[i][j][0] = 2;
			}
			else if (c == 'W') {
				a[i][j][0] = 3;
			}
			else if (c == 'E') {
				a[i][j][0] = 4;
			}
		}
	}
	for (int z = 0; z < 404; z++) {
		a[hang][lie][1] = 1;
		count++;
		if (a[hang][lie][0] == 1) {
			hang--;
		}
		else if (a[hang][lie][0] == 2) {
			hang++;
		}
		else if (a[hang][lie][0] == 3) {
			lie--;
		}
		else if (a[hang][lie][0] == 4) {
			lie++;
		}
		if (a[hang][lie][1] == 1) {
			cout << "loop " << count;
			return 0;
		}
		else if (hang >= m || lie >= n || hang < 0 || lie < 0) {
			cout << "out " << count;
			return 0;
		}
	}
}