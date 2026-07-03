#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int n, m, t;
    cin >> n >> m >> t;

    // 使用map存储多项式，键为指数，值为系数
    map<int, int> poly;

    // 读取第一个多项式
    for (int i = 0; i < n; i++) {
        int coef, exp;
        cin >> coef >> exp;
        poly[exp] += coef;
    }

    // 读取第二个多项式
    for (int i = 0; i < m; i++) {
        int coef, exp;
        cin >> coef >> exp;
        // 如果是减法，系数取反
        if (t == 1) {
            coef = -coef;
        }
        poly[exp] += coef;
    }

    // 输出结果
    bool first = true;  // 标记是否为第一项
    bool has_output = false;  // 标记是否有输出

    for (auto it = poly.begin(); it != poly.end(); it++) {
        int coef = it->second;
        int exp = it->first;

        // 系数为0则跳过
        if (coef == 0) continue;

        has_output = true;

        // 处理符号
        if (!first) {
            if (coef > 0) {
                cout << "+";
            }
        }
        first = false;

        // 输出系数（系数为1或-1时特殊处理）
        if (exp == 0) {
            // 指数为0，只输出系数
            cout << coef;
        }
        else {
            // 系数为1或-1时不输出系数数字
            if (coef == 1) {
                // 只输出x
            }
            else if (coef == -1) {
                cout << "-";
            }
            else {
                cout << coef;
            }

            // 输出x
            cout << "x";

            // 指数不为1时输出指数
            if (exp != 1) {
                cout << "^" << exp;
            }
        }
    }

    // 如果没有输出，说明结果是0
    if (!has_output) {
        cout << "0";
    }

    cout << endl;

    return 0;
}