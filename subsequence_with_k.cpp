
#include <iostream>
#include <vector>
using namespace std;

void solve(
    int index,
    const vector<int> &arr,
    int k,
    int sum,
    vector<int> &subseq,
    vector<vector<int>> &ans)
{
    if (index == arr.size())
    {
        if (sum == k)
        {
            ans.push_back(subseq);
        }
        return;
    }

    // Include
    subseq.push_back(arr[index]);
    solve(index + 1, arr, k,
          sum + arr[index], subseq, ans);

    // Backtrack
    subseq.pop_back();

    // Exclude
    solve(index + 1, arr, k, sum, subseq, ans);
}

int main()
{
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (int &x : arr)
    {
        cin >> x;
    }

    vector<int> subseq;
    vector<vector<int>> ans;

    solve(0, arr, k, 0, subseq, ans);

    cout << ans.size() << '\n';

    for (const auto &a : ans)
    {
        for (int i = 0; i < a.size(); i++)
        {
            if (i > 0)
                cout << " ";
            cout << a[i];
        }
        cout << '\n';
    }

    return 0;
}
