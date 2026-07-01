#include <iostream>
#include <cstdlib>  // 需要包含这个头文件来使用qsort
using namespace std;

int cmp(const void* e1, const void* e2)
{
    return *(int*)e2 - *(int*)e1; // 降序排序
}

int main() {
    int n, x = 0, y = 0;
    cin >> n;

    int b[105] = { 0 }, a[105] = { 0 }, c[105] = { 0 };

    // 读取矩阵
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int j = 0; j < n; j++) {
        if (a[j] % 2 == 0) {
            b[x] = a[j];
            x++;
        }
        else {
            c[y] = a[j];
            y++;
        }
    }

    qsort(b, x + 1, sizeof(b[0]), cmp);
    qsort(c, y + 1, sizeof(c[0]), cmp);

    // 输出所有有效元素
    for (int f = 0; f < x; f++) {
        cout << b[f] << " ";
    }
    for (int g = 0; g < y; g++) {
        cout << c[g] << " ";
    }

    return 0;
}