#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

int main() {
	int num[105] = { 0 }, n = 0;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> num[i];
	}
	sort(num, num + n, greater<int>());
	for (int i = 0; i < n - 2; i++) {
		if(num[i] + num[i+2] != 2 * num[i + 1]){
			cout << "no";
			return 0;
		}
	}
	cout << abs(num[1] - num[0]);
	return 0;
}