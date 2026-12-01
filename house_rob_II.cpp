#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#define int long long
using namespace std;

int houseRobber(int i, int end, vector<int> &arr)
{
    if (i > end)
    {
        return 0;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i{0}; i < n; i++)
    {
        cin >> arr[i];
    }

    return 0;
}