#include <iostream>
using namespace std;

int main() {
	int a = 0, i = 0, j = 0, m = 0, c = 0, b[105] = { 0 }, d[105] = { 0 };
	cin >> a >> m;
	c = a;
	for (i = 0; i < a; i++) {
		cin >> b[i];
	}
	while (i >= 0) {
		if (m == b[i]) {
			d[j] = i;
			j++;
		}
		i--;
	}
	if (j == 0) {
		cout << "-1";
		return 0;
	}
	while (j > 0) {
		cout << d[j - 1] << " ";
		j--;
	}
	return 0;
}