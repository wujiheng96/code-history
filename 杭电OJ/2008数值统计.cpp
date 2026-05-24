#include <iostream>
using namespace std;
int main() {
  int N;
  while (cin >> N) {
    if (N == 0) {
      break;
    }
    int negative_num = 0, postive_num = 0, zero = 0;
    while (N--) {
      double val;
      cin >> val;
      if (val == 0) {
        zero++;
      } else if (val > 0) {
        postive_num++;
      } else {
        negative_num++;
      }
    }
    cout << negative_num << ' ' << zero << ' ' << postive_num << '\n';
  }
  return 0;
}