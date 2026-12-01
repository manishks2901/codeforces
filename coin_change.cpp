#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e9;

int CC(int idx, int currentSum, int target, vector<int> &arr, vector<vector<int>> &dp)
{

    if (idx == arr.size())
    {
        return currentSum == target ? 0 : 1e9;
    }
    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }
    int notake = CC(idx + 1, currentSum, target, arr, dp);
    int take = 1e9;
    if (currentSum + arr[idx] <= target)
    {
        take = 1 + CC(idx, currentSum + arr[idx], target, arr, dp);
    }

    return dp[idx][currentSum] = min(take, notake);
}
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<vector<int>> dp(n, vector<int>(k + 1, -1));
    int ans = CC(0, 0, k, arr, dp);
    if (ans == 1e9)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << ans << endl;
    }
    return 0;
}