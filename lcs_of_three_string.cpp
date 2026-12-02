#include <bits/stdc++.h>
using namespace std;
int dp[100][100][100];
int f(string &s1, string &s2, string &s3, int i, int j, int k)
{
    if (i == s1.size() || j == s2.size() || k == s3.size())
    {
        return 0;
    }
    if (dp[i][j][k] != -1)
    {
        return dp[i][j][k];
    }
    int ans = 0;
    if (s1[i] == s2[j] and s2[j] == s3[k])
    {
        ans = 1 + f(s1, s2, s3, i + 1, j + 1, k + 1);
    }
    else
    {
        int ans1 = f(s1, s2, s3, i + 1, j, k);
        int ans2 = f(s1, s2, s3, i, j + 1, k);
        int ans3 = f(s1, s2, s3, i, j, k + 1);

        ans = max({ans1, ans2, ans3});
    }

    return dp[i][j][k] = ans;
}
int main()
{
    string s1, s2, s3;
    memset(dp, -1, sizeof dp);
    cin >> s1 >> s2 >> s3;
    cout << f(s1, s2, s3, 0, 0, 0) << endl;
    return 0;
}