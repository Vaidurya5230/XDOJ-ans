#include <iostream>
using namespace std;

int main() {
	int a = 0, i = 0, j = 0, m = 0, n = 0, b[260][260] = {0}, d[16] = {0};
	cin >> m >> n;
	for (i = 0; i < n; i++) {
		for (j = 0; j < m; j++) {
			cin >> b[i][j];
		}
	}

	for (i = 0; i < n; i++) {
		for (j = 0; j < m; j++) {
			int gray_value = b[i][j];
			d[gray_value]++;  // 统计灰度级出现次数
		}
	}
	for (int k = 0; k < 16; k++) {
		if (d[k] > 0) {
			cout << k << " " << d[k] << endl;
		}
	}
	return 0;
}