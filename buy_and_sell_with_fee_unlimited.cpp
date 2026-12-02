#include <bits/stdc++.h>
using namespace std;
int dp[50000][2];

int maxProfit(int idx, int transactionType, int fee, vector<int> &prices)
{
    if (idx == prices.size())
    {
        return 0;
    }
    if (dp[idx][transactionType] != -1)
    {
        return dp[idx][transactionType];
    }
    int not_take = maxProfit(idx + 1, transactionType, fee, prices);
    int take = 0;
    if (transactionType == 0)
    {
        take = -prices[idx] - fee + maxProfit(idx + 1, 1, fee, prices);
    }
    else
    {
        take = prices[idx] + maxProfit(idx + 1, 0, fee, prices);
    }

    return dp[idx][transactionType] = max(take, not_take);
}
int main()
{
    int n, f;
    cin >> n >> f;
    memset(dp, -1, sizeof dp);
    vector<int> prices(n);
    for (int i = 0; i < n; i++)
    {
        cin >> prices[i];
    }

    int ans = maxProfit(0, 0, f, prices);
    cout << ans << endl;
    return 0;
}