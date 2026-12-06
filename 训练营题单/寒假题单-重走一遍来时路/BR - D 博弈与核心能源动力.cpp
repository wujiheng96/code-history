#include <iostream>
using namespace std;
int main() {
  int m, k, g, p;
  cin >> m >> k >> g >> p;
  int sum = 0;
  if (m > 0) {
    sum += m / p;
  }
  k += sum;
  g += sum;
  while (k >= 2 || g >= 4) {
    int temp = k / 2 + g / 4;
    k %= 2;
    g %= 4;
    sum += temp;
    k += temp;
    g += temp;
  }
  cout << sum << endl;
  return 0;
}