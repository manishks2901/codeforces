#include <iostream>
#include <vector>
#define int long long
const int MOD = 1e9 + 7;
using namespace std;
int count(int idx, int cS, int s, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return cS == s ? 1 : 0;
    }
    if (dp[idx][cS] != -1)
    {
        return dp[idx][cS];
    }
    int notTake = count(idx + 1, cS, s, arr, dp);

    int take = 0;
    if (cS + arr[idx] <= s)
    {
        take = count(idx + 1, cS + arr[idx], s, arr, dp);
    }

    return dp[idx][cS] = (take + notTake) % MOD;
}

signed main()
{
    int n, s;
    cin >> n >> s;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<vector<int>> dp(n, vector<int>(s + 1, -1));
    cout << count(0, 0, s, arr, dp) << endl;
    return 0;
}