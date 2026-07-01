#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    int num;      // 数字
    int count;    // 出现次数
};

// 排序规则：先按次数降序，次数相同按数值升序
bool cmp(const Node& a, const Node& b) {
    if (a.count != b.count) {
        return a.count > b.count;  // 次数多的在前
    }
    return a.num < b.num;          // 次数相同，数值小的在前
}

int main() {
    int n;
    cin >> n;

    // 因为数字不超过1000，可以用数组统计
    int freq[1001] = { 0 };

    // 读入并统计
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }

    // 收集出现过的数字及其次数
    vector<Node> vec;
    for (int i = 0; i <= 1000; i++) {
        if (freq[i] > 0) {
            vec.push_back({ i, freq[i] });
        }
    }

    // 排序
    sort(vec.begin(), vec.end(), cmp);

    // 输出
    for (const auto& item : vec) {
        cout << item.num << " " << item.count << endl;
    }

    return 0;
}