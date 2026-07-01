#include <iostream>
using namespace std;

int main() {
	int a = 0, b = 1;
	cin >> a;
	int a3 = a * a * a;
	while (1) {
		if (a == 1) {
			cout << "1" << endl;
			break;
		}
		if (a == 2) {
			cout << "3 5" << endl;
			break;
		}
		if ((b * a + (a - 1) * a) == a3) {
			for (int c = 0; c < a; c++) {
				cout << b <<" ";
				b += 2;
			}
			break;
		}
		b += 2;
	}
	return 0;
}