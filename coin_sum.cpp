#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MOD = 1e9 + 7;

int countCombination(int idx, int currentSum, int target, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return currentSum == target ? 1 : 0;
    }
    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }
    int take = 0;
    if (currentSum + arr[idx] <= target)
    {
        take = countCombination(idx, currentSum + arr[idx], target, arr, dp);
    }

    int notake = countCombination(idx + 1, currentSum, target, arr, dp);

    return dp[idx][currentSum] = (take + notake) % MOD;
}
signed main()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<vector<int>> dp(n, vector<int>(k + 1, -1));

    cout << countCombination(0, 0, k, arr, dp) << endl;
    return 0;
}