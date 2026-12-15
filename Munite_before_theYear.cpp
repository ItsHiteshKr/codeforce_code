#include <algorithm>
#include <iostream>
using namespace std;

const long long MOD = 1e9 + 7;

void MinutesBeforeTheYear(int h, int m) {

  int leftminutes = 24 * 60 - (h * 60 + m);
  cout << leftminutes << endl;
}

int main() {

  int t;
  cin >> t;

  while (t--) {

    int h, m;
    cin >> h >> m;

    MinutesBeforeTheYear(h, m);
  }
  return 0;
}