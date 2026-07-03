#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

// 判断一个数是否为质数
bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

// 获取第n个质数（n从1开始）
int getNthPrime(int n) {
    int count = 0;
    int num = 2;
    while (true) {
        if (isPrime(num)) {
            count++;
            if (count == n) return num;
        }
        num++;
    }
}

int main() {
    int n;
    cin >> n;

    // 获取5件物品的价值（第n到第n+4个质数）
    int values[5];
    int totalSum = 0;
    for (int i = 0; i < 5; i++) {
        values[i] = getNthPrime(n + i);
        totalSum += values[i];
    }

    // 动态规划：dp[i]表示是否能得到总和为i
    // 目标是找到最接近totalSum/2的子集和
    int target = totalSum / 2;
    vector<bool> dp(totalSum + 1, false);
    dp[0] = true;

    // 对每件物品进行动态规划
    for (int i = 0; i < 5; i++) {
        for (int j = totalSum; j >= values[i]; j--) {
            if (dp[j - values[i]]) {
                dp[j] = true;
            }
        }
    }

    // 找到最接近totalSum/2的可达和
    int bestSum = 0;
    for (int i = target; i >= 0; i--) {
        if (dp[i]) {
            bestSum = i;
            break;
        }
    }

    // 计算最小差值
    int minDiff = abs(totalSum - 2 * bestSum);

    cout << minDiff << endl;

    return 0;
}