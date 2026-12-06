#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

struct student{
    int count;
    int chinese;
    int order;
    int math;
    int English;
};

void solve(){
    int n;
    cin >> n;
    vector<student> arr(n+1);
    for (int i = 1; i <= n; i++){
        cin >> arr[i].chinese >> arr[i].math >> arr[i].English;
        arr[i].count = arr[i].chinese + arr[i].math + arr[i].English;
        arr[i].order = i;
    }
    sort(arr.begin()+1,arr.end(), [](auto& a , auto& b)
    {
        if(a.count != b.count) return a.count > b.count;
        else if(a.chinese != b.chinese) return a.chinese > b.chinese;
        else return a.order < b.order;
    });
    for (int i = 1; i <= 5; i++) cout <<arr[i].order << ' ' << arr[i].count << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
