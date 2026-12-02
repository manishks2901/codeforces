#include <bits/stdc++.h>
using namespace std;

int lcs(int i, int j, string &s1, string &s2, vector<vector<int>> &dp)
{
    if (i == s1.size() || j == s2.size())
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    int ans = 0;
    if (s1[i] == s2[j])
    {
        ans = 1 + lcs(i + 1, j + 1, s1, s2, dp);
    }
    else
    {
        int ans1 = lcs(i + 1, j, s1, s2, dp);
        int ans2 = lcs(i, j + 1, s1, s2, dp);
        ans = max(ans1, ans2);
    }
    return dp[i][j] = ans;
}
int main()
{
    string s1, s2;
    cin >> s1;
    cin >> s2;

    vector<vector<int>> dp(s1.size(), vector<int>(s2.size(), -1));

    cout << lcs(0, 0, s1, s2, dp) << endl;
    return 0;
}