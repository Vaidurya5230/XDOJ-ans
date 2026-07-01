#include <iostream>
using namespace std;

int main() {
	int a = 0;
	cin >> a;
	for (int p = 1; p < 10; p++) {
		for (int q = 0; q < 10; q++) {
			for (int r = 0; r < 10; r++) {
				if ((p * 101 + q * 20 + r*101) == a) {
					cout << p << " " << q << " " << r << endl;
				}
			}
		}
	}
	return 0;
}