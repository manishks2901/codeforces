#include <iostream>
using namespace std;
bool sortify(int a, int b)
{
    int lastA = a % 10;
    int lastB = b % 10;
    if (lastA != lastB)
    {
        return lastA < lastB;
    }
    return a < b;
}
int main()
{
    vector<int> arr = {21, 13, 11, 42, 31};
    sort(arr.begin(), arr.end(), sortify);
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}