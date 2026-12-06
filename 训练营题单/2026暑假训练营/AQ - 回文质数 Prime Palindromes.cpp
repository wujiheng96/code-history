#include <cmath>
#include <iostream>

using namespace std;

bool isprime(int n) {
  for (int i = 2; i <= sqrt(n * 1.0); i++) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}

bool huiwen(int n) {
  int temp = n, p = 0;
  while (n) {
    p = p * 10 + n % 10;
    n /= 10;
  }
  if (p == temp) {
    return true;
  }
  return false;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int a, b;
  cin >> a >> b;
  if (a % 2) {
    for (int i = a; i <= b; i += 2) {
      if (huiwen(i) && isprime(i)) {
        cout << i << '\n';
      }
    }
  } else {
    for (int i = a + 1; i <= b; i += 2) {
      if (huiwen(i) && isprime(i)) {
        cout << i << '\n';
      }
    }
  }
  return 0;
}