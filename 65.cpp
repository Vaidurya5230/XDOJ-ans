#include <iostream>
using namespace std;

int quz(int a) {
	int c = 0;
	while (a != 0){
		c += a % 10;
		a /= 10;
	}
	return c;
}
int main(){
	int a = 0, b = 0, sum = 0;
	cin >> a;
	sum = quz(a);
	while (sum >= 10) {
		sum = quz(sum);
	}
	cout << sum;
	return 0;
}