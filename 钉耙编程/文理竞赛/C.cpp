#include <iostream>
using namespace std;
int main() {
  int T;
  cin >> T;
  int p = 0, q = 0;
  int count = 0;
  int flag=-1;
  while (T--) {
    int a, b;
    cin >> a >> b;
    for (int i=max(p,q);i<=min(a,b);i++){
        if(i!=flag){
            count++;
        }
        flag=i;
    }
    p = a;
    q = b;
  }
  cout << count << endl;
  return 0;
}