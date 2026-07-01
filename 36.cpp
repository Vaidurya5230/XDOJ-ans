#include <iostream>
#include <cstdlib>  // 需要包含这个头文件来使用qsort
using namespace std;

int cmp(const void* e1, const void* e2)
{
    return *(int*)e2 - *(int*)e1; // 降序排序
}

int main() {
    int n;
    cin >> n;

    int b[30][30] = { 0 };
    int a[50] = { 0 }; // 最多2*20+2=42个元素，取50足够

    // 读取矩阵
    for (int i = 0; i < n; i++) {
        for (int p = 0; p < n; p++) {
            cin >> b[i][p];
        }
    }

    // 计算行和 (0 到 n-1)
    for (int j = 0; j < n; j++) {
        for (int q = 0; q < n; q++) {
            a[j] += b[j][q];
        }
    }

    // 计算列和 (n 到 2n-1)
    for (int s = 0; s < n; s++) {
        for (int e = 0; e < n; e++) {
            a[n + s] += b[e][s];
        }
    }

    // 主对角线 (2n)
    for (int d = 0; d < n; d++) {
        a[2 * n] += b[d][d];
    }

    // 辅对角线 (2n+1)
    for (int x = 0; x < n; x++) {
        a[2 * n + 1] += b[x][n - x - 1];
    }

    // 只对前 2n+2 个有效元素排序
    qsort(a, 2 * n + 2, sizeof(a[0]), cmp);

    // 输出所有有效元素
    for (int f = 0; f < 2 * n + 2; f++) {
        cout << a[f] << " ";
    }
    cout << endl;

    return 0;
}