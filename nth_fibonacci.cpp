#include <iostream>
#include <vector>
#define int long long
using namespace std;
int MOD = 1000000007;
int fibo(int n, vector<int> &arr)
{
    if (n == 0 || n == 1)
    {
        return n;
    }

    if (arr[n] != -1)
    {
        return arr[n];
    }

    arr[n - 1] = fibo(n - 1, arr);
    arr[n - 2] = fibo(n - 2, arr);
    arr[n] = arr[n - 1] + arr[n - 2];
    return arr[n] % MOD;
}
signed main()
{
    int n;
    cin >> n;
    vector<int> dp(n + 1, -1);
    int ans = fibo(n, dp);

    cout << ans << endl;

    return 0;
}