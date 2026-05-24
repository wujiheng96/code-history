#include <iostream>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int T;
  cin >> T;
  while (T--) {
    int x;
    cin >> x;
    for (int i=0;i<64;i++){
        if((x>>i)&1){
            continue;
        }
        cout<<(1ll<<i)<<endl;
        break;
    }
  }
  return 0;
}