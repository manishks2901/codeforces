#include <bits/stdc++.h>
using namespace std;

// int dp[10000][2];

int buysell(int idx, int TP, vector<int> &prices, vector<vector<int>> &dp)
{
    if (idx == prices.size())
    {
        return 0;
    }

    if (dp[idx][TP] != -1)
    {
        return dp[idx][TP];
    }

    int ans_1 = buysell(idx + 1, TP, prices, dp);
    int ans_2 = 0;
    if (TP == 0)
    {
        ans_2 = -prices[idx] + buysell(idx + 1, 1, prices, dp);
    }
    else
    {
        ans_2 = prices[idx];
    }

    return dp[idx][TP] = max(ans_1, ans_2);
}
int main()
{
    int n;
    // memset(dp, -1, sizeof dp);

    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<vector<int>> dp(n + 1, vector<int>(2, -1));
    int ans = buysell(0, 0, arr, dp);
    if (ans <= 0)
    {
        cout << 0 << endl;
    }
    else
    {

        cout << ans << endl;
    }
    return 0;
}