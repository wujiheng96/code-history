#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
  string number[27] = {
      "",         "one",      "two",      "three",   "four",    "five",
      "six",      "seven",    "eight",    "nine",    "ten",     "eleven",
      "twelve",   "thirteen", "fourteen", "fifteen", "sixteen", "seventeen",
      "eighteen", "nineteen", "twenty",   "a",       "both",    "another",
      "first",    "second",   "third"};
  int numberPlus[27] = {0,  1,  4,  9,  16, 25, 36, 49, 64, 81, 0, 21, 44, 69,
                        96, 25, 56, 89, 24, 61, 0,  1,  4,  1,  1, 4,  9};
  vector<int> arr;
  for (int i = 0; i < 6; i++) {
    string s;
    cin >> s;
    for (int i = 1; i <= 26; i++) {
      if (s == number[i]) {
        arr.push_back(numberPlus[i]);
        break;
      }
    }
  }
  if (!arr.empty()) {
    sort(arr.begin(), arr.end());
    while (arr[0] == 0) {
      arr.erase(arr.begin());
    }
  }
  if (!arr.empty()) {
    cout << arr[0];
    for (int i = 1; i < arr.size(); i++) {
      if (arr[i] > 0 && arr[i] <= 9) {
        cout << 0;
      }
      cout << arr[i];
    }
  } else {
    cout << 0 << '\n';
  }
  return 0;
}