#include <iostream>
#include <vector>
using namespace std;
void subsequences(int counter, int arr[], int size, vector<int> &subSeq, vector<vector<int>> &ans)
{
    if (counter == size)
    {
        ans.push_back(subSeq);
        return;
    }
    // include
    subSeq.push_back(arr[counter]);
    subsequences(counter + 1, arr, size, subSeq, ans);
    subSeq.pop_back();

    // exclude
    subsequences(counter + 1, arr, size, subSeq, ans);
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
    vector<int> subSeq;
    vector<vector<int>> ans;
    subsequences(0, arr, n, subSeq, ans);
    sort(ans.begin(), ans.end());
    for (const auto &a : ans)
    {
        for (int i = 0; i < a.size(); i++)
        {
            cout << a[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}