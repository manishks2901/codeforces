#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#define int long long
using namespace std;

int mC(int i, int n, int k, vector<int> &arr, vector<int> &dp)
{
    if (i == n - 1)
    {
        return 0;
    }
    if (dp[i] != -1)
        return dp[i];
    int mini = LLONG_MAX;
    for (int m = 1; m <= k; m++)
    {

        if (i + m < n)
        {
            int jump = abs(arr[i] - arr[i + m]) + mC(i + m, n, k, arr, dp);
            mini = min(mini, jump);
        }
    }

    return dp[i] = mini;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int> dp(n + 1, -1);
    int ans = mC(0, n, k, arr, dp);

    cout << ans << endl;

    return 0;
}