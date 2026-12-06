#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int M, N;
  cin >> M >> N;
  vector<int> arr(N - 1, -101);
  for (int i = 0; i < M; i++) {
    for (int j = 0; j < N - 1; j++) {
      int p;
      cin >> p;
      if (p > arr[j]) {
        arr[j] = p;
      }
    }
  }
  vector<int> dp(N-1, 0);
  dp[0]=arr[0];
  for (int i=1;i<N-1;i++){
    dp[i]=max(dp[i-1]+arr[i],arr[i]);
  }
  cout<<*max_element(dp.begin(),dp.end())<<'\n';
  return 0;
}