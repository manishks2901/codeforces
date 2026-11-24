#include <iostream>
#include <vector>
using namespace std;
void validPaths(int n, int k, vector<int> &current, vector<vector<int>> &ans)
{
    if (n == 0)
    {
        ans.push_back(current);
        return;
    }
    if (n < 0)
    {
        return;
    }

    for (int i = 1; i <= k; i++)
    {
        current.push_back(i);
        validPaths(n - i, k, current, ans);
        current.pop_back();
    }
}
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> current;
    vector<vector<int>> ans;
    validPaths(n, k, current, ans);

    for (const auto &num : ans)
    {
        for (const int i : num)
        {
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}