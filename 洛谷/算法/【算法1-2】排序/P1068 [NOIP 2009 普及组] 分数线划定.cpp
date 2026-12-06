#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int m , n;
    cin >> m >> n;
    vector<pair<int,int>> arr(m+1);
    for (int i = 1; i <= m; i++) cin >> arr[i].first >> arr[i].second;
    sort(arr.begin()+1 , arr.end() , [](auto a , auto b)
    {
        if(a.second != b.second) return a.second > b.second;
        return a.first < b.first;
    });
    int count = floor(1.5 * n) , score = arr[count].second;
    while (count < m && arr[count+1].second == score) count++;
    cout << score << ' ' << count << '\n';
    for (int i = 1; i <= count; i++){
        cout << arr[i].first << ' ' << arr[i].second << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
