#include <iostream>
#include <vector>
using namespace std;
void climbStairs(int n, vector<int> &current, vector<vector<int>> &ans)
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

    current.push_back(1);
    climbStairs(n - 1, current, ans);
    current.pop_back();

    current.push_back(2);
    climbStairs(n - 2, current, ans);
    current.pop_back();
}
int main()
{
    int n;
    cin >> n;
    vector<int> current;
    vector<vector<int>> ans;
    climbStairs(n, current, ans);
    for (const auto &num : ans)
    {
        for (const int i : num)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}