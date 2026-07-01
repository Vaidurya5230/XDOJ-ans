#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    char C;
    int n;
    cin >> C >> n;

    string S;
    cin >> S;

    int count = 0;

    if (n == 1) {
        // 大小写敏感
        for (char ch : S) {
            if (ch == C) {
                count++;
            }
        }
    }
    else {
        // 大小写不敏感
        char upperC = toupper(C);
        for (char ch : S) {
            if (toupper(ch) == upperC) {
                count++;
            }
        }
    }

    cout << count << endl;

    return 0;
}