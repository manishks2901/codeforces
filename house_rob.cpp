#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
#define int long long
int robber(int i, int n, vector<int> &arr, vector<int> &dp)
{
    if (i >= n)
    {
        return 0;
    }
    if (dp[i] != -1)
        return dp[i];

    int rob = arr[i] + robber(i + 2, n, arr, dp);
    int notrob = robber(i + 1, n, arr, dp);
    return dp[i] = max(rob, notrob);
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
    int ans = robber(0, n, arr, dp);
    cout << ans << endl;
    return 0;
}