#include <iostream>
#include <algorithm>
using namespace std;

// Function to count subarrays with sum equal to k
int countSubarray(int arr[], int n, int k)
{
    int count = 0, subarraySize = 0;
    int left = 0, sum = 0;

    for (int i = 0; i < k; i++)
    {
        sum += arr[i];
        subarraySize++;
    }
    for (int right = k; right < n; right++)
    {
        sum += arr[right];
        subarraySize++;

        while (subarraySize > k && right < n)
        {
            sum -= arr[left];
            left++;
            subarraySize--;
        }

        if (sum % k == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{

    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k; // 5 3

        int arr[n]; // 2 1 3 1 4
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        cout << countSubarray(arr, n, k) << '\n';
    }
    return 0;
}