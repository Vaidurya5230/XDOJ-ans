#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int matrix[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    int i = 0, j = 0, goingUp = 1;
    cout << matrix[i][j];

    for (int count = 1; count < n * n; count++) {
        if (goingUp) {
            if (j == n - 1) {
                i++;
                goingUp = false;
            }
            else if (i == 0) {
                j++;
                goingUp = false;
            }
            else {
                i--;
                j++;
            }
        }
        else {
            if (i == n - 1) {
                j++;
                goingUp = true;
            }
            else if (j == 0) {
                i++;
                goingUp = true;
            }
            else {
                i++;
                j--;
            }
        }
        cout << " " << matrix[i][j];
    }
    return 0;
}