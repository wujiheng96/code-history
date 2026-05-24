#include <iostream>
#include <string>

int main() {
  int N;
  std::cin >> N;
  std::string s(N, '0');
  std::string p(N, '1');
  p[0] = '0';
  std::cout << N << '\n';
  for (int j = 1; j <= N; j++) {
    for (int i = 0; i < N; i++) {
      if ('0' == p[i]) {
      } else {
        if (s[i] == '0') {
          s[i] = '1';
        } else {
          s[i] = '0';
        }
      }
    }
    p[j]='0';
    p[j-1]='1';
    std::cout<<s<<'\n';
  }
}