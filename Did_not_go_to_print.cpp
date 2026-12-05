#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void didNotGoToPrint(int n, string str)
{
    stack<int> st;
    vector<bool> arr(n + 1, false);
    int count = 0;

    for (int i = 1; i <= str.length(); i++)
    {
        if (str[i - 1] == '1')
        {
            st.push(i);
        }
        else if (str[i - 1] == '2')
        {
            if (!st.empty())
            {
                arr[st.top()] = true;
                count++;
                st.pop();
            }
            else
            {
                arr[i] = true;
                count++;
            }
        }
        else
        {
            arr[i] = true;
            count++;
        }
    }

    cout << n - count << '\n';

    for (int i = 1; i <= n; i++)
    {
        if (!arr[i])
        {
            cout << i << ' ';
        }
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

        string str;
        cin >> str; // "2 1 3 1 4"

        didNotGoToPrint(n, str);
    }
    return 0;
}