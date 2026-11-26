#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

using ll = long long;
int fibo(int n, vector<int> &dp)
{
    if (n == 1 || n == 2)
    {
        return n - 1;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }
    dp[n - 1] = fibo(n - 1, dp);
    dp[n - 2] = fibo(n - 2, dp);
    dp[n] = dp[n - 1] + dp[n - 2];

    return dp[n];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> dp(n + 1, -1);
    cout << fibo(n, dp) << endl;
    return 0;
}
