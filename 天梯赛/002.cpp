#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <string>
#include <vector>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int N;
  vector<pair<int,int>> arr(N);
  cin>>N;
  for (int i=0;i<N;i++){
    arr[i].second=i;
    cin>>arr[i].first;
  }
  sort(arr.begin(),arr.end());
  int flag=arr[N-1].first;
  
}
