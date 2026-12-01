#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

#define int long long
using namespace std;

int minimumCostInTriangle(int i, int j, int m, int n, vector<vector<int>> &arr, vector<vector<int>> &dp)
{
    if (i >= m || j >= n || arr[i][j] == -1)
    {
        return INT_MAX;
    }
    if (i == m - 1 || j == n - 1)
    {
        return arr[i][j];
    }
    if (dp[i][j] != -1)
        return dp[i][j];
    int down = arr[i][j] + minimumCostInTriangle(i + 1, j, m, n, arr, dp);
    int diagonal = arr[i][j] + minimumCostInTriangle(i + 1, j + 1, m, n, arr, dp);

    return dp[i][j] = min(down, diagonal);
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<vector<int>> arr(n, vector<int>(n, -1));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cin >> arr[i][j];
        }
    }
    vector<vector<int>> dp(n, vector<int>(n, -1));
    int ans = minimumCostInTriangle(0, 0, n, n, arr, dp);
    cout << ans << endl;

    return 0;
}