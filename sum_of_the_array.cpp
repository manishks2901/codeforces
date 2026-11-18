#include <iostream>
#define int long long
using namespace std;
int sumOfArray(int arr[], int size)
{
    if (size == 1)
    {
        return arr[size - 1];
    }

    return arr[size - 1] + sumOfArray(arr, size - 1);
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

    cout << sumOfArray(arr, n) << endl;
}