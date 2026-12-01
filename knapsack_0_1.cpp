#include <iostream>
#include <vector>
#define int long long
using namespace std;

int knapsack(int idx, int currentWeight, int n, int k, vector<int> &weights, vector<int> &value, vector<vector<int>> &dp)
{

    if (idx == n)
    {
        return 0;
    }

    if (dp[idx][currentWeight] != -1)
    {

        return dp[idx][currentWeight];
    }

    // not take
    int ans_1 = knapsack(idx + 1, currentWeight, n, k, weights, value, dp);

    // take
    int ans_2 = 0;
    if (currentWeight + weights[idx] <= k)
    {
        ans_2 = value[idx] + knapsack(idx + 1, currentWeight + weights[idx], n, k, weights, value, dp);
    }

    return dp[idx][currentWeight] = max(ans_1, ans_2);
}
signed main()
{
    int n, w;
    cin >> n >> w;
    vector<int> weights(n);
    vector<int> value(n);
    for (int i = 0; i < n; i++)
    {
        cin >> weights[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> value[i];
    }
    vector<vector<int>> dp(n + 1, vector<int>(w + 1, -1));

    cout
        << knapsack(0, 0, n, w, weights, value, dp) << endl;
    return 0;
}