#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    set<int> mp;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        mp.insert(k - arr[i]);
    }
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (mp.find(arr[i]) != mp.end())
        {
            count++;
        }
    }

    cout << count / 2 << endl;
    return 0;
}