#include <iostream>
#include <vector>
using namespace std;
void parentheses(int open, int close, int n, string &brackets, vector<string> &ans)
{
    if (open == n && close == n)
    {

        ans.push_back(brackets);
        return;
    }

    if (open < n)
    {
        brackets.push_back('(');
        parentheses(open + 1, close, n, brackets, ans);
        brackets.pop_back();
    }
    if (close < open)
    {
        brackets.push_back(')');
        parentheses(open, close + 1, n, brackets, ans);
        brackets.pop_back();
    }
}
int main()
{
    int n;
    cin >> n;
    vector<string> ans;
    string brackets;
    parentheses(0, 0, n, brackets, ans);
    cout << ans.size() << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << endl;
    }

    return 0;
}