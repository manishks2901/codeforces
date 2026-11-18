
#include <iostream>
#include <algorithm>
using namespace std;
#define int long long

signed main()
{
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    sort(arr, arr + n);

    int i = 0;

    while (i < n)
    {
        int count = 0;
        int j = i;

        while (j < n && arr[j] == arr[i])
        {
            count++;
            j++;
        }

        cout << arr[i] << " " << count << endl;

        i = j;
    }

    return 0;
}
