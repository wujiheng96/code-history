#include <iostream>
using namespace std;
int main() {
  int flag = 0;
  int max = 0;
  for (int i = 1; i <= 7; i++) {
    int a, b;
    cin >> a >> b;
    if (a + b > 8 && a + b > max) {
      flag = i;
      max = a + b;
    }
  }
  cout << flag << endl;
}