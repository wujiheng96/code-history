#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int &val : arr) cin >> val;
    function<int(int,int)> partition = [&](int l , int r)->int
    {
        int rd = rand() % (r - l + 1) + l;
        swap(arr[l], arr[rd]);
        int pivot = arr[l];
        int i = l , j = r;
        while (i < j){
            while (i < j && arr[j] >= pivot) j--;
            arr[i] = arr[j];
            while (i < j && arr[i] <= pivot) i++;
            arr[j] = arr[i];
        }
        arr[i] = pivot;
        return i;
    };
    int pos = -1;
    int l = 0, r = n - 1;
    while (pos != k){
        pos = partition(l , r);
        if(pos > k) r = pos - 1;
        else if(pos < k) l = pos + 1;
        else break;
    }
    cout << arr[pos] << '\n';
}

int main(){
    srand((unsigned)time(nullptr));
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
