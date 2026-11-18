#include <iostream>
#include <map>
#define int long long
using namespace std;
signed main()
{
    int n;
    cin >> n;

    string s;
    cin >> s;
    int l = 0;
    int ans = 0;
    map<int, int> mp;
    for (int r = 0; r < n; r++)
    {
        mp[s[r]]++;
        while (mp[s[r]] > 1)
        {
            mp[s[l]]--;
            l++;
        }

        ans = max(ans, r - l + 1);
    }

    cout << ans << endl;
    return 0;
}