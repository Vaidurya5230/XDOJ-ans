#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 初始化座位状态，false表示未售出，true表示已售出
    bool seats[101] = { false }; // 索引1-100，忽略索引0

    int n;
    cin >> n;

    vector<int> tickets(n);
    for (int i = 0; i < n; i++) {
        cin >> tickets[i];
    }

    // 处理每条购票指令
    for (int i = 0; i < n; i++) {
        int need = tickets[i];
        vector<int> allocated; // 分配的座位号

        // 尝试在同一排找到相邻座位
        bool found = false;
        for (int row = 0; row < 20 && !found; row++) {
            int rowStart = row * 5 + 1; // 本排起始座位号

            // 检查本排是否有连续的need个空座位
            for (int start = rowStart; start <= rowStart + 5 - need; start++) {
                bool canAllocate = true;

                // 检查从start开始的need个座位是否都空闲
                for (int j = 0; j < need; j++) {
                    if (seats[start + j]) {
                        canAllocate = false;
                        break;
                    }
                }

                if (canAllocate) {
                    // 分配这些座位
                    for (int j = 0; j < need; j++) {
                        allocated.push_back(start + j);
                        seats[start + j] = true;
                    }
                    found = true;
                    break;
                }
            }
        }

        // 如果没有找到连续座位，分配编号最小的空座位
        if (!found) {
            for (int seat = 1; seat <= 100 && allocated.size() < need; seat++) {
                if (!seats[seat]) {
                    allocated.push_back(seat);
                    seats[seat] = true;
                }
            }
        }

        // 输出结果
        for (int j = 0; j < allocated.size(); j++) {
            if (j > 0) cout << " ";
            cout << allocated[j];
        }
        cout << endl;
    }

    return 0;
}