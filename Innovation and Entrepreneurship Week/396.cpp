#include <iostream>
#include <string>
#include <vector>
using namespace std;

// 图灵机指令结构
struct Instruction {
    string currentState;
    char inputSymbol;
    char outputSymbol;
    char moveDirection;
    string newState;
};

int main() {
    int n;
    cin >> n;
    cin.ignore(); // 忽略换行符

    // 读取所有指令
    vector<Instruction> instructions(n);
    for (int i = 0; i < n; i++) {
        cin >> instructions[i].currentState
            >> instructions[i].inputSymbol
            >> instructions[i].outputSymbol
            >> instructions[i].moveDirection
            >> instructions[i].newState;
    }

    // 读取纸带
    string tape;
    cin >> tape;

    // 找到右边星号的位置作为初始读写头位置
    int headPos = -1;
    int starCount = 0;
    for (int i = 0; i < tape.length(); i++) {
        if (tape[i] == '*') {
            starCount++;
            if (starCount == 2) {
                headPos = i;
                break;
            }
        }
    }

    // 初始状态
    string currentState = "INIT";
    int maxSteps = 10000; // 防止无限循环
    int steps = 0;

    // 模拟图灵机执行
    while (currentState != "STOP" && steps < maxSteps) {
        steps++;
        bool instructionFound = false;

        // 查找匹配的指令
        for (const auto& inst : instructions) {
            if (inst.currentState == currentState &&
                inst.inputSymbol == tape[headPos]) {

                // 执行写操作
                tape[headPos] = inst.outputSymbol;

                // 执行移动操作
                // 注意：纸带移动方向与读写头移动方向相反
                if (inst.moveDirection == 'L') {
                    // 纸带左移 = 读写头右移
                    headPos++;
                    if (headPos >= tape.length()) {
                        tape.push_back('#');
                    }
                }
                else if (inst.moveDirection == 'R') {
                    // 纸带右移 = 读写头左移
                    headPos--;
                    if (headPos < 0) {
                        tape.insert(tape.begin(), '#');
                        headPos = 0;
                    }
                }
                // 'N' 不移动

                // 状态转移
                currentState = inst.newState;
                instructionFound = true;
                break;
            }
        }

        if (!instructionFound) {
            // 没有匹配的指令，异常停机
            break;
        }
    }

    // 提取输出（两个星号之间的有效内容）
    string output;
    bool betweenStars = false;
    for (int i = 0; i < tape.length(); i++) {
        if (tape[i] == '*') {
            if (!betweenStars) {
                betweenStars = true;
                continue;
            }
            else {
                break; // 遇到第二个星号，输出结束
            }
        }
        if (betweenStars && (tape[i] == '0' || tape[i] == '1')) {
            output.push_back(tape[i]);
        }
    }

    cout << output << endl;

    return 0;
}