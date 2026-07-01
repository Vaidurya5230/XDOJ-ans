#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    string result;
    int i = 0;
    int n = s.length();

    while (i < n) {
        char ch = s[i];  // 当前字符
        if (isalpha(ch)) {
            // 查看后面跟着的数字
            int num = 0;
            i++;
            while (i < n && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            if (num == 0) {
                // 说明没有数字，只输出一次
                result += ch;
            }
            else {
                // 有数字，重复 ch num 次
                result.append(num, ch);
            }
        }
    }

    cout << result << endl;
    return 0;
}