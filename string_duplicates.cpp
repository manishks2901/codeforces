#include <iostream>
#include <string>

using namespace std;
int main()
{
    string s;
    cin >> s;
    int arr[26] = {0};
    for (int i = 0; i < s.size(); i++)
    {
        arr[s[i] - 'a']++;
    }
    bool flag = false;
    for (int i = 0; i < 26; i++)

    {
        if (arr[i] >= 2)
        {
            flag = true;
            cout << char(i + 'a');
        }
    }
    !flag ? cout << -1 << endl : cout << endl;

    return 0;
}