#include <iostream>
using namespace std;

int main() {
    int m, p, n;
    cin >> m >> p >> n;

    int shares = m;           // 持有股票数量
    int cash = 0;        // 现金（初始投入为负）
    int lastPrice = p;        // 记录最后一次的股票价格

    // 处理n天的交易
    for (int i = 0; i < n; i++) {
        int k, d;
        cin >> k >> d;

        // 更新股票数量（k为正买入，k为负卖出）
        shares += k;

        // 更新现金（买入减少现金，卖出增加现金）
        // 买入时k>0，cash减少k*d
        // 卖出时k<0，cash增加|k|*d，即减去负数
        cash -= k * d;

        // 记录当天的股票价格
        lastPrice = d;
    }

    // 计算最终资产：股票按最后价格计算 + 现金
    int totalAssets = shares * lastPrice + cash;

    cout << totalAssets << endl;

    return 0;
}