#include <iostream>
#include <vector>
#include <string>
using namespace std;
const int EMPTY = 1e18;
void permutations(int arr[], int counter, int size, vector<int> &curr, vector<vector<int>> &ans)
{
    if (counter == size)
    {
        ans.push_back(curr);
        return;
    }
    for (int i = 0; i < size; i++)
    {
        if (curr[i] == EMPTY)
        {
            curr[i] = arr[counter];
            permutations(arr, counter + 1, size, curr, ans);
            curr[i] = EMPTY;
        }
    }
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

    vector<int> curr(n, EMPTY);
    vector<vector<int>> ans;
    permutations(arr, 0, n, curr, ans);
    cout << ans.size() << endl;
    for (const auto &a : ans)
    {
        for (auto v : a)
        {
            cout << v << " ";
        }
        cout << endl;
    }
    return 0;
}