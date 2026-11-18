#include <iostream>
#define int long long
using namespace std;
int firstOccur(int arr[], int size, int target)
{
    if (size == 0)
    {
        return -1;
    }
    int ans = firstOccur(arr, size - 1, target);
    if (ans != -1)
    {
        return ans;
    }
    if (arr[size - 1] == target)
    {
        return size - 1;
    }

    return -1;
}
signed main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int t;
    cin >> t;
    int ans = firstOccur(arr, n, t);
    if (ans == -1)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << ans + 1 << endl;
    }

    return 0;
}