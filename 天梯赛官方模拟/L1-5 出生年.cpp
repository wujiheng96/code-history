#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int num_of(int year) {
  vector<int> arr(4);
  for (int i = 0; i < 4; i++) {
    arr[i] = year % 10;
    year /= 10;
  }
  sort(arr.begin(), arr.end());
  int num = 1;
  int flag = arr[0];
  for (int i = 1; i < 4; i++) {
    if (arr[i] != flag) {
      num++;
    }
    flag = arr[i];
  }
  return num;
}

int num_sum(int n) {
  int count = 0;
  while (n) {
    n /= 10;
    count++;
  }
  return count;
}

int main() {
  int year, n;
  cin >> year >> n;
  int age = 0;
  while (num_of(year) != n) {
    year++;
    age++;
  }
  cout << age << ' ';
  int num = num_sum(year);
  while (num < 4) {
    cout << '0';
    num++;
  }
  cout<<year<<'\n';
  return 0;
}