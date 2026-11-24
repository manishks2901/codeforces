
#include <iostream>
#include <vector>
using namespace std;

void findCombinator(int counter, int sum, int arr[], int size,
                    vector<int> &combination,
                    vector<vector<int>> &ans, int target)
{
    if (sum == target)
    {
        ans.push_back(combination);
        return;
    }

    if (counter >= size || sum > target)
    {
        return;
    }

    // Take current element
    combination.push_back(arr[counter]);

    findCombinator(counter, sum + arr[counter], arr, size,
                   combination, ans, target);

    combination.pop_back();

    // Skip current element
    findCombinator(counter + 1, sum, arr, size,
                   combination, ans, target);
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

    vector<int> combinations;
    vector<vector<int>> ans;

    findCombinator(0, 0, arr.data(), n,
                   combinations, ans, k);

    cout << ans.size() << endl;

    for (const auto &a : ans)
    {
        cout << a.size() << " ";

        for (int i = 0; i < a.size(); i++)
        {
            cout << a[i] << " ";
        }

        cout << endl;
    }

    return 0;
}
