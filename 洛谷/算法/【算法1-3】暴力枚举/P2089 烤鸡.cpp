#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    if(!(n >=10 && n <= 30)) {
        cout << 0 << '\n';
        return ;
    }    
    int arr[3] = {1,2,3};
    vector<vector<int>> ans;
    int count = 0;
    for (int a : arr)
    for (int b : arr)
    for (int c : arr)
    for (int d : arr)
    for (int e : arr)
    for (int f : arr)
    for (int g : arr)
    for (int h : arr)
    for (int i : arr)
    for (int j : arr){
        if(a+b+c+d+e+f+g+h+i+j == n){
            count++;
            ans.push_back({a,b,c,d,e,f,g,h,i,j});
        }
    }
    cout << count << '\n';
    for (int i = 0; i < count; i++){
        for (int j = 0; j < 10; j++){
            cout << ans[i][j] << ' ';
        }
        cout << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
