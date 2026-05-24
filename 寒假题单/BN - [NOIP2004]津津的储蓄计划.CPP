#include <iostream>
using namespace std;
int main() {
  int a, b, t, sum, i;
  t = 0;
  b = 0;
  sum = 0;
  i = 0;
  for (int i = 1; i < 13; i++) {
    cin >> a;
    if (a > (300 + b) && t == 0) {
      t = i;
    }
    if (a <= (300 + b) && t == 0) {
      b = 300 + b - a;
      if (b >= 100) {
        sum += b - b % 100;
        b = b % 100;
      }
    }
  }
  if (t != 0)
    cout << -t;
  else
    cout << b + sum * 1.2;
  return 0;
}