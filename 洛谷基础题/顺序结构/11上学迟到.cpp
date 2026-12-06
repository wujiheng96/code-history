#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;
int main() {
  double s, v;
  cin >> s >> v;
  int time1 = 10 + ceil(s / v);
  if (time1 < 60 * 8) {
    int time0 = 60 * 8;
    int time = time0 - time1;
    int hour = time / 60, minute = time % 60;
    cout << setfill('0') << setw(2) << hour << ":" << setfill('0') << setw(2)
         << minute;
  }
  else {
    int time0 = 60 * 8+60*24;
    int time = time0 - time1;
    int hour = time / 60, minute = time % 60;
    cout << setfill('0') << setw(2) << hour << ":" << setfill('0') << setw(2)
         << minute;
  }
  return 0;
}