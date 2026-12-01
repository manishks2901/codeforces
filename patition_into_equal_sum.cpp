#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

bool partitionSum(int idx, int sum1, int sum2, int n, vector<int> &arr, vector<vector<int>> &dp)
{
    if (idx == n)
    {
        return sum1 == sum2;
    }

    if (dp[idx][sum1] != -1)
    {
        return dp[idx][sum1];
    }
    int sum_1 = partitionSum(idx + 1, sum1, sum2 + arr[idx], n, arr, dp);
    int sum_2 = partitionSum(idx + 1, sum1 + arr[idx], sum2, n, arr, dp);

    return dp[idx][sum1] = sum_1 || sum_2;
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int sum = accumulate(arr.begin(), arr.end(), 0);
    vector<vector<int>> dp(n, vector<int>(sum + 1, -1));
    cout << (partitionSum(0, 0, 0, n, arr, dp) ? "YES" : "NO") << endl;
    return 0;
}