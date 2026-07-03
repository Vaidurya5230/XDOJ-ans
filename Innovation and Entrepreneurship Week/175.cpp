#include <iostream>
#include <vector>
#include <string>
using namespace std;

// 窗口结构体
struct Window {
    int x1, y1, x2, y2;  // 窗口坐标
    int id;               // 窗口编号
};

// 判断点(x,y)是否在窗口内
bool isPointInWindow(int x, int y, const Window& window) {
    return x >= window.x1 && x <= window.x2 &&
        y >= window.y1 && y <= window.y2;
}

int main() {
    int N, M;
    cin >> N >> M;

    // 存储窗口，vector索引0表示最底层，末尾表示最顶层
    vector<Window> windows(N);

    // 读入窗口信息
    for (int i = 0; i < N; i++) {
        cin >> windows[i].x1 >> windows[i].y1
            >> windows[i].x2 >> windows[i].y2;
        windows[i].id = i + 1;  // 编号从1开始
    }

    // 处理每次点击
    for (int i = 0; i < M; i++) {
        int clickX, clickY;
        cin >> clickX >> clickY;

        // 从顶层到底层查找被点击的窗口
        int clickedIndex = -1;
        for (int j = windows.size() - 1; j >= 0; j--) {
            if (isPointInWindow(clickX, clickY, windows[j])) {
                clickedIndex = j;
                break;
            }
        }

        if (clickedIndex == -1) {
            // 没有窗口被点击
            cout << "IGNORED" << endl;
        }
        else {
            // 输出被点击窗口的编号
            cout << windows[clickedIndex].id << endl;

            // 将该窗口移到最顶层
            Window clickedWindow = windows[clickedIndex];
            windows.erase(windows.begin() + clickedIndex);
            windows.push_back(clickedWindow);
        }
    }

    return 0;
}