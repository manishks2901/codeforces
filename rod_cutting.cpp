#include <bits/stdc++.h>
using namespace std;

int rod_cut(int idx, int remainingLength,
            vector<int> &arr, vector<vector<int>> &dp)
{
    if (remainingLength == 0)
        return 0;

    if (idx == arr.size())
        return INT_MIN;

    if (dp[idx][remainingLength] != -1)
        return dp[idx][remainingLength];

    int noCut = rod_cut(
        idx + 1, remainingLength, arr, dp);

    int cut = INT_MIN;

    int rodLength = idx + 1;

    if (rodLength <= remainingLength)
    {
        cut = arr[idx] + rod_cut(
                             idx,
                             remainingLength - rodLength,
                             arr,
                             dp);
    }

    return dp[idx][remainingLength] = max(cut, noCut);
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    vector<vector<int>> dp(n, vector<int>(n + 1, -1));

    cout << rod_cut(0, n, arr, dp) << endl;

    return 0;
}