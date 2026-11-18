#include <iostream>
#define int long long
using namespace std;
int sumOfDigits(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n % 10 + sumOfDigits(n / 10);
}
signed main()
{
    int n;
    cin >> n;
    cout << sumOfDigits(n) << endl;
}