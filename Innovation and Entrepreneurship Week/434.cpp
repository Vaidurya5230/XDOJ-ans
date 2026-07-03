#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;

    double probabilities[1000];
    double sum = 0.0;

    // 读入概率值并计算总和
    for (int i = 0; i < n; i++) {
        cin >> probabilities[i];
        sum += probabilities[i];
    }

    // 验证概率之和是否为1（考虑浮点误差）
    if (abs(sum - 1.0) > 1e-6) {
        cout << "Error Input!" << endl;
        return 0;
    }

    // 计算信息熵
    double entropy = 0.0;
    for (int i = 0; i < n; i++) {
        if (probabilities[i] > 0) {
            // H(X) = ∑ p(xi) * log2(1/p(xi))
            entropy -= probabilities[i] * log2(probabilities[i]);
        }
        // 如果概率为0，该项贡献为0（根据极限定义）
    }

    // 输出结果，保留4位小数
    cout << fixed << setprecision(4) << entropy << endl;

    return 0;
}