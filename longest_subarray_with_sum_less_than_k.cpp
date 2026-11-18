#include <iostream>
using namespace std;
#define int long long
signed main()
{
    int n, k;
    cin >> n >> k;
    int l = 0;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int currentSum = 0;
    int ans = 0;
    for (int r = 0; r < n; r++)
    {
        currentSum += arr[r];
        while (currentSum >= k)
        {
            currentSum -= arr[l];
            l++;
        }

        ans = max(ans, r - l + 1);
    }
    cout << ans << endl;
    return 0;
}

// ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     int n, k;
//     cin >> n >> k;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     int ans = 0;
//     for (int l = 0; l < n; l++)
//     {
//         int sum = 0;
//         int len = 0;
//         for (int r = l; r < n; r++)
//         {
//             sum += arr[r];
//             len++;
//             if (sum < k)
//             {
//                 ans = max(ans, len);
//             }
//             else
//             {
//                 break;
//             }
//         }
//     }
//     cout << ans << endl;
//     return 0;