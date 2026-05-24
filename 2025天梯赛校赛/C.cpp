#include <iostream>
using namespace std;

int calculate(int n) {
  int count = 0;
  while (n) {
    count += n % 10;
    n /= 10;
  }
  return count;
}

int main() {
  int N;
  cin >> N;
  bool arr[40]={false};
  for (int i = 0; i < N; i++) {
    int p;
    cin >> p;
    int sum = calculate(p);
    arr[sum] = 1;
  }
  int count = 0;
  for (int i = 0; i < 40; i++) {
    if (arr[i] == true) {
      count++;
    }
  }
  cout << count << endl;
  int flag = 0;
  for (int i = 0; i < 40; i++) {
    if (arr[i] == true) {
      cout << i;
      flag = i;
      break;
    }
  }
  for (int i = flag + 1; i < 40; i++) {
    if (arr[i] == true) {
      cout << " " << i;
    }
  }
  cout<<endl;
  return 0;
}