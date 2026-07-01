#include <iostream>
using namespace std;

int main() {
	int a = 0, b = 0;
	cin >> a;
	while (a > 0) {
		b += a % 10;
		a /= 10;
	}
	cout << b;
	return 0;
}