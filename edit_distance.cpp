#include <bits/stdc++.h>
using namespace std;
int dp[1000][1000];
int ed(int i, int j, string &s, string &t)
{
    if (i == s.size())
    {
        return t.size() - j;
    }
    if (j == t.size())
    {
        return s.size() - i;
    }

    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    int ans = 0;
    if (s[i] == t[j])
    {
        ans = ed(i + 1, j + 1, s, t);
    }
    else
    {
        // insert
        int ans_1 = 1 + ed(i, j + 1, s, t);
        // update
        int ans_2 = 1 + ed(i + 1, j + 1, s, t);
        // delete
        int ans_3 = 1 + ed(i + 1, j, s, t);

        ans = min({ans_1, ans_2, ans_3});
    }

    return dp[i][j] = ans;
}
int main()
{
    string s, t;
    cin >> s >> t;
    memset(dp, -1, sizeof dp);

    cout << ed(0, 0, s, t) << endl;
    return 0;
}