#include <iostream>
using namespace std;
#define int long long
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    static int arr[1000000] = {0};
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr[x]++;
    }
    bool flag = false;
    for (int i = 0; i < 1000000; i++)
    {
        if (arr[i] >= 2)
        {
            flag = true;
            cout << i << " ";
        }
    }

    if (!flag)
    {
        cout << -1;
    }
    return 0;
}

// You are given an array of 𝑁 integers 𝐴1,𝐴2,…,𝐴𝑁. Your task is to print all integers that appear more than once in sorted order. If there are no duplicates, print -1.

// Input
// The first line contains a single integer 𝑁 (1≤𝑁≤106) — the size of the array. The second line contains 𝑁 integers 𝐴1,𝐴2,…,𝐴𝑁 (1≤𝐴𝑖≤105).

// Output
// Print all duplicate integers in ascending order separated by spaces. If there are no duplicates, print -1.

// Examples