#include <iostream>
#include <climits>
using namespace std;
int main() {
  int n;
  cin >> n;
  int min=INT_MAX, temp, sum = 0, count = 0;
  for (int i = 0; i < n; i++) {
    cin >> temp;
    sum += temp;
    if (temp % 2) {
      count++;
      min = temp < min ? temp : min;
    }
  }
  if (count % 2) {
    sum -= min;
  }
  cout << sum << endl;
  return 0;
}