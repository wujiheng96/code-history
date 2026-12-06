#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
  vector<int> arr(3);
  cin >> arr[0] >> arr[1] >> arr[2];
  sort(arr.begin(), arr.end());
  if (arr[0] + arr[1] <= arr[2]) {
    cout << "Not triangle" << endl;
  } else {
    if (arr[0] * arr[0] + arr[1] * arr[1] == arr[2] * arr[2]) {
      cout << "Right triangle" << endl;
    }
    if (arr[0] * arr[0] + arr[1] * arr[1] > arr[2] * arr[2]) {
      cout << "Acute triangle" << endl;
    }
    if (arr[0] * arr[0] + arr[1] * arr[1] < arr[2] * arr[2]) {
      cout << "Obtuse triangle" << endl;
    }
    if (arr[0] == arr[1] || arr[1] == arr[2]) {
      cout << "Isosceles triangle" << endl;
    }
    if (arr[0] == arr[1] && arr[1] == arr[2]) {
      cout << "Equilateral triangle" << endl;
    }
    return 0;
  }
}