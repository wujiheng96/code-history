#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    //first 为右边数的下标， second 为储存的数值， 单向链表
    vector<PII> arr(1);
    int n , k , x , cnt = 1 , head_idx = 0;
    cin >> n;
    char op;
    while (n--){
        cin >> op;
        if(op == 'H' && cin >> x){
            arr.push_back({head_idx , x});
            head_idx = cnt++;
        }
        else if(op == 'D' && cin >> k){
            if(k != 0) {
                arr[k].first = arr[arr[k].first].first;
            }
            else head_idx = arr[head_idx].first;
        }
        else if(op == 'I' && cin >> k >> x){
            arr.push_back({arr[k].first , x});
            arr[k].first = cnt++;
        }
    }
    while (head_idx != 0){
        if(arr[head_idx].second != 0) cout << arr[head_idx].second << ' ';
        head_idx = arr[head_idx].first;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
