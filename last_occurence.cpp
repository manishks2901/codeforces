#include <iostream>
#define int long long
using namespace std;
int lastOccurence(int arr[], int size, int target)
{
    if (size == 0)
    {
        return -1;
    }
    if (arr[size - 1] == target)
    {
        return size;
    }
    return lastOccurence(arr, size - 1, target);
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
    if (lastOccurence(arr, n, t) > 0)
    {
        cout << lastOccurence(arr, n, t) << endl;
    }
    else
    {
        cout << -1 << endl;
    }
}