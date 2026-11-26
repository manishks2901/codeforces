#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
const int MOD = 1000000007;
#define int long long
int tribonaci(int n, vector<int> &dp)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1 || n == 2)
    {
        return 1;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }

    dp[n - 1] = tribonaci(n - 1, dp);
    dp[n - 2] = tribonaci(n - 2, dp);
    dp[n - 3] = tribonaci(n - 3, dp);
    dp[n] = dp[n - 1] + dp[n - 2] + dp[n - 3];
    return dp[n] % MOD;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> dp(n + 1, -1);
    cout << tribonaci(n, dp) << endl;
    return 0;
}