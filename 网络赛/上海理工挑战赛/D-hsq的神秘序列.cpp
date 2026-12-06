#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int find_element(vector<int> &arr, int p) {
  for (int i = 0; i < arr.size(); i++) {
    if (p == arr[i]) {
      return i;
    }
  }
  return -1;
}

int MAX_count(vector<int> &arr, vector<int> &npc) {
  int N = arr.size();
  int M = npc.size();
  int max_count = 0;
  for (int i = 0; i < N; i++) {
    int pos = find_element(npc, arr[i]);
    if (pos != -1) {
      int count = 0;
      while (arr[i + count] == npc[pos + count] && i+count<N&&pos+count<M) {
        count++;
      }
      if (count > max_count) {
        max_count = count;
      }
    }
  }
  return max_count;
}

int main() {
  int T;
  cin >> T;
  while (T--) {
    int N, M, K;
    cin >> N >> M >> K;
    vector<int> arr(N);
    vector<int> npc(M);
    for (int i = 0; i < N; i++) {
      cin >> arr[i];
    }
    for (int i = 0; i < M; i++) {
      cin >> npc[i];
    }
    long long p = pow(2, K) - 1;
    int max = 0;
    if (N <= M) {
      for (int i = 0; i < N; i++) {
        arr[i] = p - arr[i];
      }
      max = MAX_count(arr, npc);
    } else {
      for (int i = 0; i < M; i++) {
        npc[i] = p - npc[i];
      }
      max = MAX_count(npc, arr);
    }
    cout << max << '\n';
  }
  return 0;
}