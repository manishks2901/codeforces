#include <bits/stdc++.h>

using namespace std;
int unbounded_Knapsack(int idx, int currentSum, int target, vector<int> &value, vector<int> &weight, vector<vector<int>> &dp)
{
    if (idx == value.size())
    {
        return 0;
    }

    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }
    int take = 0;
    if (currentSum + weight[idx] <= target)
    {
        take = value[idx] + unbounded_Knapsack(idx, currentSum + weight[idx], target, value, weight, dp);
    }

    int notTake = unbounded_Knapsack(idx + 1, currentSum, target, value, weight, dp);

    return dp[idx][currentSum] = max(take, notTake);
}

int main()
{
    int n, k;
    cin >> n >> k;

    vector<int> value(n);
    vector<int> weight(n);

    for (int i = 0; i < n; i++)
    {
        cin >> value[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }
    vector<vector<int>> dp(n, vector<int>(k + 1, -1));

    cout << unbounded_Knapsack(0, 0, k, value, weight, dp) << endl;
    return 0;
}