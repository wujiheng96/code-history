#include <iostream>
#include <string>
using namespace std;
int main() {
  string arr;
  int N;
  cin >> N >> arr;
  while (N--) {
    int p;
    string val;
    cin >> p;
    if (p == 1) {
        cin>>val;
      cout << (int)arr.find(val) << '\n';
    } else if (p == 2) {
        cin>>val;
      string val1;
      cin >> val1;
      int pos = arr.find(val);
      arr.replace(pos, val.size(), val1);
      cout << arr << '\n';
    } else {
      string val1,val2;
      string val3;
      cin >> val1>>val2>>val3;
      val1=val1+val2;
      int pos=0;
      while ((int)(pos = arr.find(val1,pos)) != -1) {
        arr.insert(pos+1, val3);
        pos+=1;
        pos+=val3.size();
      }
      cout << arr << '\n';
    }
  }
  return 0;
}