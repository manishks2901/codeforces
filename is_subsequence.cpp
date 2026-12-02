#include <bits/stdc++.h>
using namespace std;
int dp[100][10000];

int is_subsequence(int i, int j, string &s, string &t)
{
    if (i == s.size() || j == t.size())
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    int ans = 0;
    if (s[i] == t[j])
    {
        ans = 1 + is_subsequence(i + 1, j + 1, s, t);
    }
    else
    {
        int ans1 = is_subsequence(i + 1, j, s, t);
        int ans2 = is_subsequence(i, j + 1, s, t);
        ans = max(ans1, ans2);
    }
    return dp[i][j] = ans;
}
int main()
{
    string s, t;
    cin >> s >> t;
    memset(dp, -1, sizeof dp);

    cout << (is_subsequence(0, 0, s, t) == s.size() ? "YES" : "NO") << endl;
    return 0;
}