#include <iostream>
#include <string>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  string s;
  cin >> s;
  int count_boy = 0, count_girl = 0;
  for (int i = 0; i < s.length() - 3; i++) {
    if (s[i] == 'b' || s[i + 1] == 'o' || s[i + 2] == 'y') {
      count_boy++;
    }
    if (s[i] == 'g' || s[i + 1] == 'i' || s[i + 2] == 'r' || s[i + 3] == 'l') {
      count_girl++;
    }
  }
  if (s[s.length() - 3] == 'b' || s[s.length() - 2] == 'o' ||
      s[s.length() - 1] == 'y') {
    count_boy++;
  }
  cout << count_boy << '\n' << count_girl << '\n';
  return 0;
}