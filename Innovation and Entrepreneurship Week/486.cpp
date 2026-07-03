#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const int SIZE = 16;
    int image[SIZE][SIZE];
    int result[SIZE][SIZE];

    // 读入原始图像
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> image[i][j];
        }
    }

    // 进行均值滤波
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            // 边界元素保持不变
            if (i == 0 || i == SIZE - 1 || j == 0 || j == SIZE - 1) {
                result[i][j] = image[i][j];
            }
            else {
                // 计算3x3邻域的平均值
                int sum = 0;
                for (int di = -1; di <= 1; di++) {
                    for (int dj = -1; dj <= 1; dj++) {
                        sum += image[i + di][j + dj];
                    }
                }
                // 四舍五入取整
                result[i][j] = sum / 9.0;
            }
        }
    }

    // 输出滤波后的图像
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (j > 0) {
                cout << " ";
            }
            cout << result[i][j];
        }
        cout << endl;
    }

    return 0;
}