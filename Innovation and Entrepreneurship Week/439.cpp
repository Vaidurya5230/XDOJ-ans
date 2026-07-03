#include <iostream>
#include <vector>
#include <cctype>
#include <string>
using namespace std;

int main() {
    vector<vector<int>> matrix;
    string input;
    getline(cin, input);

    // 解析矩阵
    vector<int> currentRow;
    string num;

    for (size_t i = 0; i < input.length(); i++) {
        char c = input[i];

        if (c == '[') {
            if (i + 1 < input.length() && input[i + 1] == '[') {
                // 开始新行
                if (!currentRow.empty()) {
                    matrix.push_back(currentRow);
                    currentRow.clear();
                }
                i++; // 跳过第二个 '['
            }
        }
        else if (c == ']') {
            if (!num.empty()) {
                currentRow.push_back(stoi(num));
                num.clear();
            }
            if (!currentRow.empty() && (i + 1 >= input.length() || input[i + 1] != '[')) {
                matrix.push_back(currentRow);
                currentRow.clear();
            }
        }
        else if (isdigit(c)) {
            num += c;
        }
        else if (c == ',' || c == ' ') {
            if (!num.empty()) {
                currentRow.push_back(stoi(num));
                num.clear();
            }
        }
    }

    if (matrix.empty()) {
        cout << "0" << endl;
        return 0;
    }

    int n = matrix.size();
    int m = matrix[0].size();

    // 动态规划
    // 第一行
    for (int j = 1; j < m; j++) {
        matrix[0][j] += matrix[0][j - 1];
    }

    // 第一列
    for (int i = 1; i < n; i++) {
        matrix[i][0] += matrix[i - 1][0];
    }

    // 其余位置
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            matrix[i][j] += min(matrix[i - 1][j], matrix[i][j - 1]);
        }
    }

    cout << matrix[n - 1][m - 1] << endl;

    return 0;
}