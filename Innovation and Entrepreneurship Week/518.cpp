#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[100];

    // 读入数组
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // 找到最大元素和最小元素的位置
    int maxIndex = 0;  // 最大元素的索引
    int minIndex = 0;  // 最小元素的索引

    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }

    // 第一步：将最大元素与第一个元素交换
    int temp = arr[maxIndex];
    arr[maxIndex] = arr[0];
    arr[0] = temp;

    // 重要：如果最小元素恰好在第一个位置（索引0），
    // 那么经过上面的交换后，最小元素已经被移到了maxIndex的位置
    if (minIndex == 0) {
        minIndex = maxIndex;
    }

    // 第二步：将最小元素与最后一个元素交换
    temp = arr[minIndex];
    arr[minIndex] = arr[n - 1];
    arr[n - 1] = temp;

    // 输出结果
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            cout << " ";
        }
        cout << arr[i];
    }
    cout << endl;

    return 0;
}