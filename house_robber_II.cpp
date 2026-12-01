#include <bits/stdc++.h>
#define int long long
using namespace std;

int houseRobber(int i, int end, vector<int> &arr, vector<int> &dp)
{
    if (i > end)
    {
        return 0;
    }
    if (dp[i] != -1)
    {
        return dp[i];
    }
    int take = arr[i] + houseRobber(i + 2, end, arr, dp);
    int skip = houseRobber(i + 1, end, arr, dp);

    return dp[i] = max(take, skip);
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
    vector<int> dp1(n - 1, -1);
    vector<int> dp2(n - 2, -1);
    int ans1 = houseRobber(0, n - 2, arr, dp1);
    int ans2 = houseRobber(1, n - 1, arr, dp2);
    cout << max(ans1, ans2) << endl;
    return 0;
}