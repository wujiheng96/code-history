#include <iostream>
using namespace std;
#include <math.h>
int main() {
  long double n, k, p;
  cin >> n;
  k = ceil((sqrt(1 + 8 * n) - 1) / 2);
  p = n - k * (k - 1) / 2;
  long long t = k;
  cout << (t % 2 ? t - p + 1 : p) << '/' << (t % 2 ? p : t - p + 1 );
  return 0;
}
#if 0
现代数学的著名证明之一是Georg Cantor证明了有理数是可枚举的。他是用下面这一张表来证明这一命题的：

 我们以Z字形给上表的每一项编号。第一项是1/1，然后是1/2，2/1，3/1，2/2，…


Input
整数N（1≤N≤10000000）
Output
表中的第N项
Sample 1
Inputcopy	Outputcopy
7
1/4

#endif