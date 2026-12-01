#include <bits/stdc++.h>
using namespace std;
#define int long long
int targetSumCount(int idx, int currentSum, int sum, int target, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return currentSum == target ? 1 : 0;
    }

    if (dp[idx][currentSum + sum] != -1)
    {
        return dp[idx][currentSum + sum];
    }
    int ans_1 = targetSumCount(idx + 1, currentSum + arr[idx], sum, target, arr, dp);

    int ans_2 = targetSumCount(idx + 1, currentSum + (arr[idx] * -1), sum, target, arr, dp);

    return dp[idx][currentSum + sum] = ans_1 + ans_2;
}

//
signed main()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int sum = accumulate(arr.begin(), arr.end(), 0);

    vector<vector<int>> dp(n + 1, vector<int>(2 * sum + 1, -1));
    int ans = targetSumCount(0, 0, sum, k, arr, dp);
    cout << ans << endl;

    return 0;
}