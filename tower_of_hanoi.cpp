#include <iostream>
using namespace std;
void hanoi(int n, char src, char aux, char dst)
{
    if (n == 0)
    {
        return;
    }
    hanoi(n - 1, src, dst, aux);
    cout << "Move " << src << " to " << dst << endl;
    hanoi(n - 1, aux, src, dst);
}
int main()
{
    int n;
    cin >> n;
    hanoi(n, 'A', 'B', 'C');
    return 0;
}