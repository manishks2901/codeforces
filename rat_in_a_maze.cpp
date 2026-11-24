
#include <iostream>
#include <string>
#include <vector>
using namespace std;

void validPath(int i, int j, int N, int M,
               string &path, vector<string> &ans,
               vector<vector<bool>> &isVisited)
{
    if (i >= N || j >= M || i < 0 || j < 0 || isVisited[i][j])
        return;

    if (i == N - 1 && j == M - 1)
    {
        ans.push_back(path);
        return;
    }

    isVisited[i][j] = true;

    path.push_back('R');
    validPath(i, j + 1, N, M, path, ans, isVisited);
    path.pop_back();

    path.push_back('D');
    validPath(i + 1, j, N, M, path, ans, isVisited);
    path.pop_back();

    path.push_back('L');
    validPath(i, j - 1, N, M, path, ans, isVisited);
    path.pop_back();

    path.push_back('U');
    validPath(i - 1, j, N, M, path, ans, isVisited);
    path.pop_back();

    isVisited[i][j] = false;
}

int main()
{
    int n;
    cin >> n;

    vector<vector<bool>> arr(n, vector<bool>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int t;
            cin >> t;
            arr[i][j] = (t == 0);
        }
    }

    string path;
    vector<string> ans;

    validPath(0, 0, n, n, path, ans, arr);

    cout << ans.size() << endl;
    sort(ans.begin(), ans.end());
    for (const string &p : ans)
        cout << p << endl;

    return 0;
}
