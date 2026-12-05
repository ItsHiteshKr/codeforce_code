#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void mathOfphysics(int n, int arr[])
{
    int sum = 0;
    bool inner = false;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        if (i > 0 && i < n - 1 && arr[i] >= 2)
        {
            inner = true;
        }
    }

    if (sum == n)
    {
        cout << -1 << endl;
    }
    else if (inner)
    {
        cout << sum - 1 << endl;
    }
    else
    {
        cout << arr[0] + arr[n - 1] - 1 << endl;
    }
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n; // 5

        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        mathOfphysics(n, arr);
    }
    return 0;
}