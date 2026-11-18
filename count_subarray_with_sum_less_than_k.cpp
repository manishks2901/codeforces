#include <iostream>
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
    int count = 0;
    int sum = 0;

    for (int r = 0; r < n; r++)
    {
        sum += arr[r];
        while (sum >= k)
        {
            sum -= arr[l];
            l++;
        }

        count += (r - l + 1);
    }

    cout << count << endl;
    return 0;
}