#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    const int SIZE = 16;
    int image[SIZE][SIZE];
    int result[SIZE][SIZE];

    // 读入原始图像
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> image[i][j];
            result[i][j] = image[i][j];  // 先复制，边界元素保持不变
        }
    }

    // 进行中值滤波（只处理内部元素）
    for (int i = 1; i < SIZE - 1; i++) {
        for (int j = 1; j < SIZE - 1; j++) {
            // 收集3x3邻域的9个元素
            int neighbors[9];
            int idx = 0;

            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    neighbors[idx++] = image[i + di][j + dj];
                }
            }

            // 对9个元素排序
            sort(neighbors, neighbors + 9);

            // 取中值（第5个元素，索引4）
            result[i][j] = neighbors[4];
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