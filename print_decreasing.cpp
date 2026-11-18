#include <iostream>
using namespace std;
void printdown(int n)
{
    if (n == 1)
    {
        return;
    }

    cout << n << endl;
    printdown(n - 1);
}
void printUp(int n)
{
    if (n == 0)
    {
        return;
    }

    printUp(n - 1);
    cout << n << endl;
}
int main()
{
    int n;
    cin >> n;
    printdown(n);
    printUp(n);
    return 0;
}