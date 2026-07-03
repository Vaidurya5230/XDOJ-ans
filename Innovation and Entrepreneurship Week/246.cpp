#include <iostream>
#include <string>
#include <vector>
using namespace std;

// 将字符串转换为小写
string toLower(string str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }
    return str;
}

// 统计函数
void count(const string& text, const string& word) {
    string lowerText = toLower(text);
    string lowerWord = toLower(word);

    int count = 0;
    int pos = 0;

    // 在字符串中查找单词
    while ((pos = lowerText.find(lowerWord, pos)) != string::npos) {
        // 检查找到的位置是否是一个完整的单词
        bool isWord = true;

        // 检查单词前一个字符（如果不是开头）
        if (pos > 0 && lowerText[pos - 1] != ' ') {
            isWord = false;
        }

        // 检查单词后一个字符（如果不是结尾）
        int endPos = pos + lowerWord.length();
        if (endPos < lowerText.length() && lowerText[endPos] != ' ') {
            isWord = false;
        }

        if (isWord) {
            count++;
        }

        // 移动到下一个位置继续查找
        pos = pos + lowerWord.length();
    }

    cout << word << " " << count << endl;
}

int main() {
    string text;
    string word;

    // 读取整行文本
    getline(cin, text);
    cin >> word;

    count(text, word);

    return 0;
}