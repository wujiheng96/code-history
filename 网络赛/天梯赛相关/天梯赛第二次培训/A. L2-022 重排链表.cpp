#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Note 
{
    string s1;
    int num;
    string s2;
};

int main() {
  string first;
  int count;
  cin >> first >> count;
  vector<Note> arr(count);
  int flag = 0;
  for (int i = 0; i < count; i++) {
    cin>>arr[i].s1>>arr[i].num>>arr[i].s2;
    if (first == arr[i].s1) {
      flag = i;
    }
  }
  int N = 0;
  vector<Note> npc(count);
  while (N < count) {
    npc[N] = arr[flag];
    for (int i = 0; i < count; i++) {
      if (arr[flag].s2 == arr[i].s1) {
        flag = i;
        break;
      }
    }
    N++;
  }
  vector<Note> ppt(count);
  int sum=0;
  int left = 0, right = count - 1;
  while (sum<count) {
    ppt[sum]=npc[right];
    sum++;
    if(sum<count){
        ppt[sum]=npc[left];
        sum++;
    }
    left++;
    right--;
  }
  for (int i=0;i<count-1;i++){
    cout<<ppt[i].s1<<' '<<ppt[i].num<<' '<<ppt[i+1].s1<<'\n';
  }
  cout<<ppt[count-1].s1<<' '<<ppt[count-1].num<<" -1"<<'\n';
  return 0;
}