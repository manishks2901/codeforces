#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

const int MOD = 1e9;

int cW(int n, vector<int> &dp)
{
    if (n == 1 || n == 2)
    {
        return n;
    }

    if (n < 0)
    {
        return 0;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }

    dp[n - 1] = cW(n - 1, dp);
    dp[n - 2] = cW(n - 2, dp);
    dp[n] = dp[n - 1] + dp[n - 2];
    return dp[n] % MOD;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> dp(n + 1, -1);
    int ans = cW(n, dp);
    cout << ans << endl;

    return 0;
}