#include <iostream>
#include <vector>
#include <string>
using namespace std;

void keypad(int index, string &digits,
            string &current, vector<string> &ans,
            vector<string> &mapping)
{
    if (index == digits.size())
    {
        ans.push_back(current);
        return;
    }

    int digit = digits[index] - '0';

    string letters = mapping[digit];

    for (char ch : letters)
    {

        current.push_back(ch);
        keypad(index + 1, digits, current, ans, mapping);
        current.pop_back();
    }
}

int main()
{
    string digits;
    cin >> digits;

    vector<string> mapping = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"};

    vector<string> ans;
    string current = "";

    if (!digits.empty())
        keypad(0, digits, current, ans, mapping);
    cout << ans.size() << endl;
    for (string s : ans)
        cout << s << "\n";

    return 0;
}