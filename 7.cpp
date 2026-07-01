#include <iostream>
using namespace std;

int main() {
	int xq = 0,wm = 0,cp = 0,zh = 0;
	cin >> xq >> wm >> cp;
	zh = cp % 10;
	if (xq == 6 || xq == 7 || wm < 200 ) {
		cout << zh << " no";
	}
	else if (wm >= 200 && wm < 400) {
		if ((xq == 1 && (zh == 1 || zh == 6))||(xq == 2 && (zh == 2 || zh == 7))||(xq == 3 && (zh == 3 || zh == 8))||(xq == 4 && (zh == 4 || zh == 9))||(xq == 5 && (zh == 5 || zh == 0))) {
			cout << zh << " yes";
		}
		else {
			cout << zh << " no";
		}
	}
	else if (wm >= 400) {
		if (((xq == 1 || xq == 3 || xq == 5) && (zh == 1 || zh == 3 || zh == 5 || zh == 7 || zh == 9)) || ((xq == 2 || xq == 4) && (zh == 0 || zh == 2 || zh == 4 || zh == 6 || zh == 8))) {
			cout << zh << " yes";
		}
		else {
			cout << zh << " no";
		}
	}
	return 0;
}