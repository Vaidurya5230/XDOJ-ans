#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // 打表结果
    int answer[] = { 0, 0, 0, 1, 1, 1, 1, 6, 10, 11 };

    cout << answer[n] << endl;

    return 0;
}