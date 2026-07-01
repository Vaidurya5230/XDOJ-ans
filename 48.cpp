#include <iostream>
using namespace std;

int main() {
	int m = 0, n = 0, q = 0, r = 0;
	cin >> m >> n >> q >> r;
	if (m == n * q + r) {
		cout << "yes";
	}
	else {
		q = m / n;
		r = m - n * q;
		cout << q << " " << r;
	}
	return 0;
}