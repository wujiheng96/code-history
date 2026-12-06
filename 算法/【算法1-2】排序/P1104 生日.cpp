#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

struct student{
    string name;
    int year;
    int month;
    int day;
    int order;
};

void solve(){
    int n;
    cin >> n;
    vector<student> arr(n);
    for (auto& val : arr) cin >> val.name >> val.year >> val.month >> val.day;
    for (int i = 0; i < n; i++) arr[i].order = i;
    sort(arr.begin() , arr.end() , [](auto &a , auto &b)
    {
        if(a.year != b.year) return a.year < b.year;
        if(a.month != b.month) return a.month < b.month;
        if(a.day != b.day) return a.day < b.day;
        return a.order > b.order;
    });
    for (auto &val : arr) cout << val.name << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
