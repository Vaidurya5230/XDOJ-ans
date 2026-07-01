#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    getline(cin, s);  // 因为可能包含空格等符号，用 getline

    int len = s.length();

    // 1. 基础分
    if (len == 0) {
        cout << 0 << endl;
        return 0;
    }

    int score = 1;

    // 2. 长度加分
    if (len > 8) {
        score += 1;
    }

    // 3. 字符类别加分
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasOther = 0;

    for (char c : s) {
        if (isupper(c)) {
            hasUpper = 1;
        }
        else if (islower(c)) {
            hasLower = 1;
        }
        else if (isdigit(c)) {
            hasDigit = 1;
        }
        else {
            hasOther = 1;
        }
    }

    int categoryCount = hasUpper + hasLower + hasDigit + hasOther;

    if (categoryCount == 2) {
        score += 1;
    }
    else if (categoryCount == 3) {
        score += 2;
    }
    else if (categoryCount == 4) {
        score += 3;
    }

    cout << score << endl;

    return 0;
}