#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    char firstChar = s[0];
    string left, right;

    // 从第二个字符开始遍历，第一个字符单独处理
    for (int i = 1; i < s.length(); i++) {
        if (s[i] > firstChar) {
            left += s[i];
        }
        else {
            right += s[i];
        }
    }

    // 排序右边部分（升序）
    sort(right.begin(), right.end());

    // 最终结果：left + firstChar + right

    cout << left + firstChar + right << endl;

    return 0;
}