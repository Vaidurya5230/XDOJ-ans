#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    string longest_line;
    int max_length = 0;

    while (true) {
        getline(cin, line);

        if (line == "***end***") {
            break;
        }
        if (line.length() > max_length) {
            max_length = line.length();
            longest_line = line;
        }
    }
    cout << max_length << endl;
    cout << longest_line << endl;
    return 0;
}