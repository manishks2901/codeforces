#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

using ll = long long;

int mC(int n, vector<int> &arr, vector<int> &dp)
{
    if (n >= arr.size())
    {
        return 0;
    }
    if (dp[n] != -1)
    {
        return dp[n];
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int> dp(n + 1, -1);

    int ans = mC(n, arr, dp);
    cout << ans << endl;
    return 0;
}