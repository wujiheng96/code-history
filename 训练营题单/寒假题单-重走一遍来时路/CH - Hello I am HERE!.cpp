#include <cstring>
#include <iostream>

using namespace std;
int main() {
  int T;
  cin >> T;
  while (T--) {
    char A[5005], B[5005];
    cin >> A >> B;
    int len_A = strlen(A);
    int len_B = strlen(B);
    int digit = 0;
    int arr[5005];
    int len_max = len_A > len_B ? len_A : len_B;
    for (int i = 0; len_A > 0 || len_B > 0; i++) {
      if (len_A > 0) {
        digit += A[len_A - 1] - '0';
        len_A--;
      }
      if (len_B > 0) {
        digit += B[len_B - 1] - '0';
        len_B--;
      }
      arr[i] = digit % 10;
      digit /= 10;
    }
    if (digit != 0) {
      arr[len_max] = digit;
      len_max++;
    }
    int flag = 1;
    for (int i = len_max - 1; i >= 0; i--) {
        if(arr[i]==0&&flag==1){}
        else if(arr[i]!=0&&flag==1){
            flag=0;
        }
        if(flag==0){
            cout<<arr[i];
        }
    }
    if(flag==1){
        cout<<'0';
    }
    cout << endl;
  }
  return 0;
}