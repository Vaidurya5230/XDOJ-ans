#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isMatching(char left, char right) {
    return (left == '(' && right == ')') ||
        (left == '[' && right == ']') ||
        (left == '{' && right == '}');
}

int main() {
    string expression;
    getline(cin, expression);

    stack<char> brackets;
    bool valid = true;

    for (char ch : expression) {
        // ����������ţ�ѹ��ջ
        if (ch == '(' || ch == '[' || ch == '{') {
            brackets.push(ch);
        }
        // �����������
        else if (ch == ')' || ch == ']' || ch == '}') {
            // ���ջ�Ƿ�Ϊ��
            if (brackets.empty()) {
                valid = false;
                break;
            }

            // ���ջ���Ƿ�ƥ��
            char top = brackets.top();
            if (isMatching(top, ch)) {
                brackets.pop();  // ƥ��ɹ�������ջ��
            }
            else {
                valid = false;   // ��ƥ��
                break;
            }
        }
        // �����ַ�����
    }

    // ����ջ����Ϊ�ղ���ȫƥ��
    if (valid && brackets.empty()) {
        cout << "yes" << endl;
    }
    else {
        cout << "no" << endl;
    }

    return 0;
}