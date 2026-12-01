#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#define int long long
using namespace std;

int mC(int i, int n, vector<int> &arr, vector<int> &dp)
{
    if (i == n - 1)
    {
        return 0;
    }
    if (dp[i] != -1)
    {
        return dp[i];
    }

    int jump_1 = abs(arr[i] - arr[i + 1]) + mC(i + 1, n, arr, dp);
    int jump_2 = LLONG_MAX;
    if (i + 2 < n)
    {
        jump_2 = abs(arr[i] - arr[i + 2]) + mC(i + 2, n, arr, dp);
    }

    return dp[i] = min(jump_1, jump_2);
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int> dp(n + 1, -1);
    int ans = mC(0, n, arr, dp);

    cout << ans << endl;

    return 0;
}