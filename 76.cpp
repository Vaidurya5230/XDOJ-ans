#include <stdio.h>
#include <stdlib.h>
#include <iostream>
using namespace std;

int main() {
    int n; // 待统计的整数个数
    int arr[1000]; // 存储输入的整数
    int count[100000] = { 0 }; // 统计每个整数的出现次数，假设整数范围小于 100000

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        count[arr[i]]++; // 更新每个整数的出现次数
    }

    for (int i = 0; i < 100000; i++) {
        if (count[i] > 0) { // 只输出出现过的整数
            cout << i << ":" << count[i] << endl;
        }
    }

    return 0;
}