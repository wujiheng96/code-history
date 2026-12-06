#include <iostream>
#include <map>
using namespace std;

int main() {
  int N, M;
  cin >> N >> M;
  map<long long, int> arr;
  while (M--) {
    int p;
    cin >> p;
    if (p == 1) {
      int a, b, c;
      cin >> a >> b >> c;
      arr[a * 100000 + b] = c;
    } else {
      int a, b;
      cin >> a >> b;
      cout << arr[a * 100000 + b] << '\n';
    }
  }
  return 0;
}