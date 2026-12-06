#include <iostream>
using namespace std;
int main() {
  int n;
  char c;
  cin >> n >> c;
  int number = 3, sum = 1;
  while (sum + 2 * number <= n) {
    sum += 2 * number;
    number += 2;
  }
  number -= 2;
  int left = n - sum;
  for (int i = number; i >= 1; i -= 2) {
    int temp1 = (number - i) / 2;
    while (temp1--) {
      cout << " ";
    }
    int temp = i;
    while (temp--) {
      cout << c;
    }
    cout << endl;
  }
  for (int i = 3; i <= number; i += 2) {
    int temp1 = (number - i) / 2;
    while (temp1--) {
      cout << " ";
    }
    int temp = i;
    while (temp--) {
      cout << c;
    }
    cout << endl;
  }
  cout << left << endl;
  return 0;
}