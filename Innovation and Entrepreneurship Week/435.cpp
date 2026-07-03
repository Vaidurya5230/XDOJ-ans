#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;

    // 动态分配二维数组（使用vector避免栈溢出）
    vector<vector<int>> X(N, vector<int>(N));
    vector<vector<int>> Y(N, vector<int>(N));

    // 读入原始图像
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> X[i][j];
        }
    }

    // 进行均值滤波
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int sum = 0;

            // 计算3x3邻域的和
            for (int k = -1; k <= 1; k++) {
                for (int t = -1; t <= 1; t++) {
                    int ni = i + k;  // 邻域行索引
                    int nj = j + t;  // 邻域列索引

                    // 检查是否在边界内
                    if (ni >= 0 && ni < N && nj >= 0 && nj < N) {
                        sum += X[ni][nj];
                    }
                    // 超出边界的按0处理，不累加
                }
            }

            // 四舍五入取整
            Y[i][j] = (int)round(sum / 9.0);
        }
    }

    // 输出滤波后的图像
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j > 0) {
                cout << " ";
            }
            cout << Y[i][j];
        }
        cout << endl;
    }

    return 0;
}