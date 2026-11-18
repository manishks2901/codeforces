#include <iostream>
using namespace std;
int main()
{
    string s1, s2;
    cin >> s1 >> s2;
    if (s1.size() != s2.size())
    {
        cout << "NO" << endl;
    }
    else
    {
        int arr[26] = {0};
        for (int i = 0; i < s1.size(); i++)
        {
            arr[s1[i] - 'a']++;
        }
        for (int i = 0; i < s1.size(); i++)
        {
            arr[s2[i] - 'a']--;
        }
        bool flag = true;
        for (int i = 0; i < 26; i++)
        {
            if (arr[i] != 0)
            {
                flag = false;
                break;
            }
        }

        flag ? cout << "YES" << endl : cout << "NO" << endl;
    }
    return 0;
}