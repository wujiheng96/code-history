#include <iostream>
using namespace std;
int main() {
  int n, m;
  while (cin >> n >> m) {
    int val = 2;
    int count = n;
    while (count > 0) {
      int temp = m,sum=0;
      while (temp--&&count>0) {
        sum += val;
        val += 2;
        count--;
      }
      cout << sum / (m - temp - 1) << ' ';
    }
    cout << '\n';
  }
  return 0;
}