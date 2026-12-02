#include <bits/stdc++.h>
using namespace std;

int dp[100000][2][4];
int BS(int idx, int tp, int cnt, vector<int> &prices)
{
    if (idx == prices.size() || cnt == 4)
    {
        return 0;
    }
    if (dp[idx][tp][cnt] != -1)
    {
        return dp[idx][tp][cnt];
    }

    int no_take = BS(idx + 1, tp, cnt, prices);
    int take = 0;

    if (tp == 0)
    {
        take = -prices[idx] + BS(idx + 1, 1, cnt + 1, prices);
    }
    else
    {
        take = prices[idx] + BS(idx + 1, 0, cnt + 1, prices);
    }

    return dp[idx][tp][cnt] = max(take, no_take);
}
int main()
{
    int n;
    memset(dp, -1, sizeof dp);
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++)
    {
        cin >> prices[i];
    }

    cout << BS(0, 0, 0, prices) << endl;
    return 0;
}