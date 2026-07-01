#include <iostream>
using namespace std;

int fib(int n){
	if (n == 0){
		return 7;
	}
	else if (n == 1){
		return 11;
	}
	return (fib(n-1)+fib(n-2));
}

int main(){
	int a = 0;
	cin >> a;
	cout << fib(a);
	return 0;
}