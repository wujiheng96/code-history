#include <iostream>
using namespace std;
int main() {
  int n = 0;
  while (cin >> n) {
    if (n == 0) {
      break;
    }
    int k = 1;
    int sum = 1;
    for (int i = 1; i < n; i++) {
      if (i >= 4) {
        k++;
      }
      sum += k;
    }
    cout << sum << '\n';
  }
  return 0;
}