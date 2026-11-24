
#include <bits/stdc++.h>
using namespace std;

void permutation_II(int idx, int size, int arr[],
                    vector<vector<int>> &ans)
{
    if (idx == size)
    {
        ans.emplace_back(arr, arr + size);
        return;
    }

    unordered_set<int> st;

    for (int i = idx; i < size; i++)
    {
        if (st.count(arr[i]))
        {
            continue;
        }

        st.insert(arr[i]);

        swap(arr[i], arr[idx]);

        permutation_II(idx + 1, size, arr, ans);

        swap(arr[i], arr[idx]); // Backtracking
    }
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<vector<int>> ans;

    permutation_II(0, n, arr.data(), ans);

    cout << ans.size() << endl;

    for (const auto &a : ans)
    {
        for (auto v : a)
        {
            cout << v << " ";
        }
        cout << "\n";
    }

    return 0;
}
