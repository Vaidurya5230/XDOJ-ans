#include <iostream>
#include <string>
using namespace std;

int main() {
    string isbn;
    cin >> isbn;

    // 提取前9位数字
    int sum = 0;
    int index = 1;  // 乘的系数从1开始
    for (int i = 0; i < isbn.length() - 1; i++) {
        if (isdigit(isbn[i])) {
            sum += (isbn[i] - '0') * index;
            index++;
        }
    }

    // 计算识别码
    char correctCode;
    int remainder = sum % 11;
    if (remainder == 10) {
        correctCode = 'X';
    }
    else {
        correctCode = '0' + remainder;
    }

    // 获取原识别码
    char inputCode = isbn[isbn.length() - 1];

    if (inputCode == correctCode) {
        cout << "Right" << endl;
    }
    else {
        isbn[isbn.length() - 1] = correctCode;
        cout << isbn << endl;
    }

    return 0;
}