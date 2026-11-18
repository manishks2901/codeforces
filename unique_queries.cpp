#include <iostream>
using namespace std;
#define int long long
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin >> q;
    static int arr[1000000];
    int countDistinct = 0;
    while (q--)
    {

        char ch;
        int n;
        cin >> ch;
        if (ch != '?')
        {
            cin >> n;
        }
        if (ch == '+')
        {
            if (arr[n] == 0)
            {

                countDistinct++;
            }
            arr[n]++;
        }
        else if (ch == '-')
        {
            if (arr[n] > 1)
            {
                arr[n]--;
            }
            else
            {
                if (arr[n] == 1)
                {
                    arr[n]--;
                    countDistinct--;
                }
            }
        }
        else
        {
            cout << countDistinct << endl;
        }
    }

    return 0;
}