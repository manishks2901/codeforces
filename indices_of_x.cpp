#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
using namespace std;
void indices(int arr[], int size, int target, vector<int> &ans)
{
    if (size == 0)
    {
        return;
    }
    if (arr[size - 1] == target)
    {
        ans.push_back(size);
    }

    return indices(arr, size - 1, target, ans);
}

signed main()
{
    int n;
    cin >> n;
    int arr[n];
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int t;
    cin >> t;
    indices(arr, n, t, ans);
    sort(ans.begin(), ans.end());
    if (ans.size() > 0)
    {
        for (int i = 0; i < ans.size(); i++)
        {
            cout << ans[i] << " ";
        }
    }
    else
    {
        cout << -1 << endl;
    }
    return 0;
}