#include <iostream>
#include <algorithm>
using namespace std;

const long long MOD = 1e9 + 7;

long long power(long long a, long long b)
{
    long long ans = 1;

    while (b > 0)
    {
        if (b % 2 == 1)
        {
            ans = (ans * a) % MOD;
        }

        a = (a * a) % MOD;
        b /= 2;
    }

    return ans;
}

void maxSubtitution(int n, int arr[])
{
    sort(arr, arr + n);

    long long ans = 1;

    for (int i = n - 1; i >= 0; i--)
    {
        if (i > 0 && arr[i] == arr[i - 1])
        {
            break;
        }

        long long choices = arr[i] - 1;
        long long cnt = n - i;

        ans = (ans + power(choices, cnt)) % MOD;
    }

    cout << ans << endl;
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

        maxSubtitution(n, arr);
    }

    return 0;
}