#include <iostream>
using namespace std;
void printReverse(int arr[], int size)
{
    if (size == 0)
    {
        return;
    }
    cout << arr[size - 1] << " ";
    printReverse(arr, size - 1);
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
    printReverse(arr, n);
    cout << "\n";
    return 0;
}