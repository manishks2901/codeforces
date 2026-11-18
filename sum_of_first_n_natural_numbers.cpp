#include <iostream>
#define int long long
using namespace std;
int sumN(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n + sumN(n - 1);
}
signed main()
{
    int n;
    cin >> n;
    cout << sumN(n) << endl;
}