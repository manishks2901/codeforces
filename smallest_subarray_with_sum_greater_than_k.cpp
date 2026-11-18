#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
signed main()
{
    int n, k;
    cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int l = 0;
    int ans = INT_MAX;
    int sum = 0;
    for (int r = 0; r < n; r++)
    {
        sum += arr[r];
        while (sum > k)
        {
            ans = min(ans, r - l + 1);
            sum -= arr[l];
            l++;
        }
    }

    cout << ans << endl;
    return 0;
}