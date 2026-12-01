#include <bits/stdc++.h>
using namespace std;
#define int long long
int findMindiff(int idx, int currentSum, int &totalSum, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return abs(2 * currentSum - totalSum);
    }

    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }

    int ans_1 = findMindiff(idx + 1, currentSum, totalSum, arr, dp);
    int ans_2 = findMindiff(idx + 1, currentSum + arr[idx], totalSum, arr, dp);

    return dp[idx][currentSum] = min(LLONG_MAX, min(ans_1, ans_2));
}
signed main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = accumulate(arr.begin(), arr.end(), 0);
    vector<vector<int>> dp(n, vector<int>(sum + 1, -1));

    int ans = findMindiff(0, 0, sum, arr, dp);

    cout << ans << endl;
    return 0;
}