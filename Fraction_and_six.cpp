#include <iostream>
#include <vector>

using namespace std;

void FractionAndSix(string str1, string str2)
{
    vector<int> arr1(26, 0), arr2(26, 0);
    string target = "six";
    vector<int> result(26, 0);

    // Store the frequency of characters in both strings
    for (int i = 0; i < str1.length(); i++)
    {
        arr1[str1[i] - 'a']++;
    }

    for (int i = 0; i < str2.length(); i++)
    {
        arr2[str2[i] - 'a']++;
    }

    for (int i = 0; i < target.length(); i++)
    {
        result[target[i] - 'a']++;
    }

    // Compare the frequency of characters in both strings
    for (int i = 0; i < 26; i++)
    {
        if (result[i] != arr1[i] - arr2[i])
        {
            cout << "NO" << endl;
            return;
            // return "NO";
        }
    }
    cout << "YES" << endl;
    // return "YES";
}

int main()
{
    int t;
    cin >> t; // 5

    while (t--)
    {
        int n1, n2;
        cin >> n1 >> n2; // lengths हैं; strings की lengths से भी यही जानकारी मिलती है।

        string str1;
        cin >> str1; // sinx
        string str2;
        cin >> str2; // n

        FractionAndSix(str1, str2);
    }
    return 0;
}