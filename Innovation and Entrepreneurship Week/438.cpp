#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> image1(m, vector<int>(n));
    vector<vector<int>> image2(m, vector<int>(n));

    // 读入第一幅图像
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> image1[i][j];
        }
    }

    // 读入第二幅图像
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> image2[i][j];
        }
    }

    // 统计相同像素点
    int sameCount = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (image1[i][j] == image2[i][j]) {
                sameCount++;
            }
        }
    }

    // 计算并输出相似度
    double similarity = (double)sameCount / (m * n) * 100.0;
    cout << fixed << setprecision(2) << similarity << endl;

    return 0;
}