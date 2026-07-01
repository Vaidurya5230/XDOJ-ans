#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

int main() {
    int a[105][105] = { 0 };
    int flag[105] = { 0 }, zuo[105] = { 0 }, you[105] = { 0 }, max[105] = { 0 };
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i][j] == 1) {
                flag[i] = 1;
                int start = j;
                while (j < m && a[i][j] == 1) {
                    j++;
                }
                int length = j - start;
                if (length > max[i]) {
                    max[i] = length;
                    zuo[i] = start;
                    you[i] = j - 1;
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        if (flag[i] == 0) {
            cout << "-1 -1" << endl;
        }
        else {
            cout << zuo[i] << " " << you[i] << endl;
        }
    }

    return 0;
}