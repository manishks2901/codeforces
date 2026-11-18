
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

    for (int i = 0; i < s.size(); i++)
    {
        if (arr[s[i] - 'a'] == 1)
        {
            flag = true;
            cout << s[i];
            break;
        }
    }

    if (!flag)
    {
        cout << -1;
    }

    cout << endl;

    return 0;
}
