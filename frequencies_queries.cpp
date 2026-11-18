#include <iostream>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin >> q;
    static int arr[1000000] = {0};
    while (q--)
    {
        int n, a, b;
        cin >> n;
        if (n == 1 || n == 2)
        {
            cin >> a;
        }
        else
        {
            cin >> a >> b;
        }

        if (n == 1)
        {
            arr[a]++;
        }
        else if (n == 2)
        {
            if (arr[a] > 0)
            {
                arr[a]--;
            }
        }
        else
        {
            if (arr[a] == arr[b])
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
    }
}