#include<iostream>
using namespace std;

int main() {
	double s = 0, t = 0,a = 0;
	cin >> s;
	a = s - 3500;
	if (a <= 0) {
		t = s;
	}
	else if (a <= 1500) {
		t = s - 0.03 * a;
	}
	else if (a <= 4500) {
		t = s - 0.03 * 1500 - 0.1 * (a - 1500);
	}
	else if (a <= 9000) {
		t = s - 0.03 * 1500 - 0.1 * 3000 - 0.2 * (a - 4500);
	}
	else if (a <= 35000) {
		t = s - 0.03 * 1500 - 0.1 * 3000 - 0.2 * 4500 - 0.25 * (a - 9000);
	}
	else {
		t = s - 0.03 * 1500 - 0.1 * 3000 - 0.2 * 4500 - 0.25 * 26000 - 0.3 * (a - 35000);
	}
	cout << t;
	return 0;
}