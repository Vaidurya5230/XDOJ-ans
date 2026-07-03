#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    // 初始化所有灯为关闭状态（0表示关闭，1表示开启）
    int lights[101] = { 0 };

    // 模拟每个人操作
    for (int person = 1; person <= m; person++) {
        for (int lamp = person; lamp <= n; lamp += person) {
            // 切换灯的状态
            lights[lamp] = !lights[lamp];
        }
    }

    // 输出亮着的灯
    bool first = true;
    for (int i = 1; i <= n; i++) {
        if (lights[i] == 1) {
            if (!first) {
                cout << " ";
            }
            cout << i;
            first = false;
        }
    }
    cout << endl;

    return 0;
}