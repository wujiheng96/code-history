#include <iostream>
using namespace std;
int main() {
  int a, b, c, x, y;
  cin >> a >> b >> c >> y >> x;
  while (b >= x || c >= y) {
    b += c / y;
    c %= y;
    a += b / x;
    c += b / x;
    b %= x;
  }
  cout<<a<<endl;
  return 0;
}