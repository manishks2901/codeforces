#include <iostream>
using namespace std;
bool isSorted(int arr[], int size)
{
    if (size <= 1)
    {
        return true;
    }

    bool ans = (arr[size - 1] >= arr[size - 2]) && isSorted(arr, size - 1);

    return ans;
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    isSorted(arr, n) ? cout << "YES" << endl : cout << "NO" << endl;
    return 0;
}