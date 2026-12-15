#include <algorithm>
#include <iostream>
using namespace std;

const long long MOD = 1e9 + 7;

void InsertANumber(int arr[], int x) {
  // Implementation for inserting a number into the array
}

int main() {

  int t;
  cin >> t;

  while (t--) {

    int n, x;
    cin >> n >> x;

    int arr[n];

    for (int i = 0; i < n; i++) {
      cin >> arr[i];
    }

    InsertANumber(arr, x);
  }
  return 0;
}