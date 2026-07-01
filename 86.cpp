#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int grid[101][101] = { 0 };

    for (int k = 0; k < n; k++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for (int i = x1; i < x2; i++) {
            for (int j = y1; j < y2; j++) {
                grid[i][j] = 1;
            }
        }
    }

    int count = 0;
    for (int i = 0; i <= 100; i++) {
        for (int j = 0; j <= 100; j++) {
            if (grid[i][j]) {
                count++;
            }
        }
    }
    cout << count << endl;
    return 0;
}