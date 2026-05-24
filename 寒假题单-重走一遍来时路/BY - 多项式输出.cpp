#include <iostream>
using namespace std;
int arr[105];
int main() {
  int n;
  cin >> n;
  for (int i = n; i >= 0; i--) {
    cin >> arr[i];
  }
  for (int i = n; i >= 0; i--) {
    if(arr[i]==0){
        continue;
    }
    if(arr[i]<0){
        cout<<'-';
    }
    else if(arr[i]>0&&i!=n){
        cout<<'+';
    }
    if(abs(arr[i])!=1||i==0){
        cout<<abs(arr[i]);
    }
    if(i>=1){
        cout<<"x";
        if(i!=1){
            cout<<"^"<<i;
        }
    }
  }
  return 0;
}