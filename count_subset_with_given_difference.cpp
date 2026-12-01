#include <iostream>
#include <vector>
using namespace std;

int countDiff(int idx, int sub_1, int sub_2, int d, vector<int> &arr)
{
    if (idx == arr.size())
    {
        return abs(sum_1 - sub_2) == d ? 1 : 0;
    }

    int sub1 = countDiff(idx + 1, sub_1 + arr[idx], sub_2, d, arr);
    int sub2 = countDiff(idx + 1, sub_1, sub_2 + arr[idx], d, arr);

    return sub1 + sub2;
}

int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << countDiff(0, 0, n, k, arr) << endl;
    return 0;
}