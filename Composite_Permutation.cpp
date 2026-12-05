#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void Compositepermutation(int n)
{
    if (n < 4)
    {
        cout << -1 << endl;
        return;
    }

    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            cout << 4 << " ";
        }
        else if (i == 4)
        {
            cout << 1 << " ";
        }
        else
        {
            cout << i << " ";
        }
    }
    cout << endl;
}

int main()
{

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n; // 5

        Compositepermutation(n);
    }

    return 0;
}