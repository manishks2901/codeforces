#include <iostream>
#include <vector>
using namespace std;

bool checkSubset(int idx, int currentSum, int s, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return currentSum == s;
    }

    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }
    // not take
    int ans_1 = checkSubset(idx + 1, currentSum, s, arr, dp);
    int ans_2 = 0;

    if (currentSum + arr[idx] <= s)
    {
        ans_2 = checkSubset(idx + 1, currentSum + arr[idx], s, arr, dp);
    }

    return dp[idx][currentSum] = ans_1 || ans_2;
}

int main()
{
    int n, s;
    cin >> n >> s;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<vector<int>> dp(n, vector<int>(s, -1));

    string ans = checkSubset(0, 0, s, arr, dp) ? "YES" : "NO";
    cout << ans << endl;
    return 0;
}