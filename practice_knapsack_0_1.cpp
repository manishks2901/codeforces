#include <iostream>
#include <vector>
#define int long long
using namespace std;

int maxValue(int idx, int currentWeight, int k, vector<int> &weight, vector<int> &value, vector<vector<int>> &dp)
{
    if (idx == weight.size())
    {
        return 0;
    }

    if (dp[idx][currentWeight] != -1)
    {
        return dp[idx][currentWeight];
    }

    int ans_1 = maxValue(idx + 1, currentWeight, k, weight, value, dp);
    int ans_2 = 0;
    if (currentWeight + weight[idx] <= k)
    {
        ans_2 = value[idx] + maxValue(idx + 1, currentWeight + weight[idx], k, weight, value, dp);
    }

    return dp[idx][currentWeight] = max(ans_1, ans_2);
}

signed main()
{
    int n, w;
    cin >> n >> w;
    vector<int> weight(n);
    vector<int> value(n);

    for (int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> value[i];
    }
    vector<vector<int>> dp(n, vector<int>(w + 1, -1));
    cout << maxValue(0, 0, w, weight, value, dp) << endl;

    return 0;
}