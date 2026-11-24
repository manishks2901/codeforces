#include <iostream>
#include <vector>

using namespace std;
void findAllPath(int i, int j, int n, int m, string &path, vector<string> &ans, const vector<vector<int>> &grid)
{
    if (i == n && j == m)
    {
        ans.push_back(path);
        return;
    }
    if (i > n || j > m)
    {
        return;
    }
    if (grid[i][j] == 1)
    {
        return;
    }

    path.push_back('R');
    findAllPath(i, j + 1, n, m, path, ans, grid);
    path.pop_back();

    path.push_back('D');
    findAllPath(i + 1, j, n, m, path, ans, grid);
    path.pop_back();
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    string path;
    vector<string> ans;
    findAllPath(0, 0, n - 1, m - 1, path, ans, grid);

    for (const auto &a : ans)
    {
        cout << a << endl;
    }
}