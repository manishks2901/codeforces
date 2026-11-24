#include <iostream>
#include <vector>
using namespace std;
void findAllPath(int i, int j, int n, int m, string &path, vector<string> &ans)
{
    if (i == n && j == m)
    {
        ans.push_back(path);
    }
    if (i > n || j > m)
    {
        return;
    }

    path.push_back('R');
    findAllPath(i, j + 1, n, m, path, ans);
    path.pop_back();

    path.push_back('D');
    findAllPath(i + 1, j, n, m, path, ans);
    path.pop_back();
}
int main()
{
    int n, m;
    cin >> n >> m;
    string path;
    vector<string> ans;
    findAllPath(0, 0, n - 1, m - 1, path, ans);
    for (const auto &a : ans)
    {
        cout << a << endl;
    }

    return 0;
}