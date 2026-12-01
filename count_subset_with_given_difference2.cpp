#include <iostream>
#include <vector>
#include <numeric>
#define int long long
using namespace std;

int countValid(int idx, int currentSum, int k, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == arr.size())
    {
        return currentSum == k ? 1 : 0;
    }

    if (dp[idx][currentSum] != -1)
    {
        return dp[idx][currentSum];
    }

    int ans_1 = countValid(idx + 1, currentSum, k, arr, dp);
    int ans_2 = 0;
    if (currentSum + arr[idx] <= k)
    {
        ans_2 = countValid(idx + 1, currentSum + arr[idx], k, arr, dp);
    }

    return dp[idx][currentSum] = ans_1 + ans_2;
}
signed main()
{
    int n, d;
    cin >> n >> d;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = accumulate(arr.begin(), arr.end(), 0LL);

    if (sum < d || (sum + d) % 2 != 0)
    {
        cout << 0 << endl;
        return 0;
    }
    int req = (sum + d) / 2;

    vector<vector<int>> dp(n, vector<int>(req + 1, -1));

    cout << countValid(0, 0, req, arr, dp) << endl;
    return 0;
}