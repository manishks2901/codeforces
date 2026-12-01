#include <bits/stdc++.h>
using namespace std;
#define int long long

int mC(int post, vector<int> &arr, int dest, vector<int> &dp)
{
    if (post == dest)
        return 0;
    if (post > dest)
        return INT_MAX;
    if (dp[post] != -1)
        return dp[post];

    int ans1 = arr[post] + mC(post + 1, arr, dest, dp);
    int ans2 = arr[post] + mC(post + 2, arr, dest, dp);

    return dp[post] = min(ans1, ans2);
}

signed main()
{
    // your code goes here
    int n;
    cin >> n;
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
    }

    vector<int> dp(n + 1, -1);
    int ans = n == 1 ? arr[1] : mC(0, arr, n + 1, dp);

    cout << ans << endl;

    return 0;
}