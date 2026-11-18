#include <iostream>
#include <map>
#define int long long
using namespace std;
signed main()
{
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int l = 0;
    int ans = 0;
    map<int, int> mp;
    for (int r = 0; r < n; r++)
    {
        mp[s[r]]++;
        while (mp.size() > k)
        {
            mp[s[l]]--;
            if (mp[s[l]] == 0)
            {
                mp.erase(s[l]);
            }
            l++;
        }

        ans = max(ans, r - l + 1);
    }

    cout << ans << endl;
    return 0;
}