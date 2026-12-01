#include <iostream>
#include <vector>

using namespace std;

bool isValid(int idx, int currentSum, int k, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return currentSum == k;
    }

    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }

    int ans_1 = isValid(idx + 1, currentSum, k, arr, dp);
    int ans_2 = 0;
    if (currentSum + arr[idx] <= k)
    {
        ans_2 = isValid(idx + 1, currentSum + arr[idx], k, arr, dp);
    }

    return dp[idx][currentSum] = ans_1 || ans_2;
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

    cout << (isValid(0, 0, k, arr, dp) ? "YES" : "NO") << endl;
    return 0;
}
