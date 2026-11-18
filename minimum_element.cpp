
#include <iostream>
#define int long long
using namespace std;

int minimumElement(int arr[], int n)
{
    if (n == 1)
    {
        return arr[0];
    }

    int minPrev = minimumElement(arr, n - 1);

    return arr[n - 1] < minPrev ? arr[n - 1] : minPrev;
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

    cout << minimumElement(arr, n) << endl;

    return 0;
}