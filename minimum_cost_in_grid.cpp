#include <bits/stdc++.h>
using namespace std;

#define int long long

int mC(int i, int j, int m, int n,
       vector<vector<int>> &arr,
       vector<vector<int>> &dp)
{
    // Invalid path
    if (i >= m || j >= n)
        return LLONG_MAX / 4;

    // Destination reached
    if (i == m - 1 && j == n - 1)
        return arr[i][j];

    // Already computed
    if (dp[i][j] != -1)
        return dp[i][j];

    // Explore both choices
    int right = arr[i][j] + mC(i, j + 1, m, n, arr, dp);
    int down = arr[i][j] + mC(i + 1, j, m, n, arr, dp);

    // Store and return minimum cost
    return dp[i][j] = min(right, down);
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    cin >> m >> n;

    vector<vector<int>> arr(m, vector<int>(n));

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> dp(m, vector<int>(n, -1));

    cout << mC(0, 0, m, n, arr, dp) << endl;

    return 0;
}