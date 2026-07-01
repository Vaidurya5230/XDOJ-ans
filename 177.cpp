#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);  // 读入一行，可能包含空格等

    unsigned int sum = 0;
    for (char c : s) {
        sum += (unsigned char)c;
    }

    unsigned char checksum = sum & 0xFF;  // 取最后一个字节
    cout << (int)checksum << endl;

    return 0;
}