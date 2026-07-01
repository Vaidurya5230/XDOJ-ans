#include <iostream>
using namespace std;

int fib(int n){
if (n == 1 || n == 2){
return 1;
}
return (fib(n-1)+fib(n-2));
}

int isp(int a){
if (a == 1){
return 0;
}
else if (a == 2){
return 1;
}

for (int i = 2; i < a; i++){
if (a % i == 0){
return 0;
}
}
return 1;
}

int main(){
int b = 0, c = 0;
cin >> b;
c = fib(b);
if (isp(c)){
cout << "yes";
}
else {
cout << c;
}
return 0;
}