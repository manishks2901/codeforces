
#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    if (n <= 1)
        return false;

    for (int i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return false;
    }

    return true;
}

int smallestValue(int n)
{
    int temp = n;

    while (true)
    {
        int counter = 2;
        int sum = 0;

        while (temp > 1)
        {
            if (!isPrime(counter))
            {
                counter++;
                continue;
            }

            if (temp % counter == 0)
            {
                sum += counter;
                temp /= counter;
            }
            else
            {
                counter++;
            }
        }

        if (sum == n)
            break;

        n = sum;
        temp = n;
    }

    return n;
}

int main()
{
    cout << smallestValue(15) << endl;
    return 0;
}
