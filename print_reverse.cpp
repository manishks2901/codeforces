#include <iostream>
using namespace std;
#define int long long
void printReverse(int n)
{
    if (n == 0)
    {
        return;
    }
    cout << n % 10;
    printReverse(n / 10);
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    if (n == 0)
    {
        cout << 0 << endl;
    }
    else
    {

        printReverse(n);
    }
    cout << "\n";
    return 0;
}