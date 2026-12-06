#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i].first >> arr[i].second;
    
    sort(arr.begin() , arr.end());

    string ans = "Poor Alex";

    for (int i = 0; i < n - 1; i++) {
        if(arr[i].second > arr[i + 1].second && arr[i].first != arr[i + 1].first) ans = "Happy Alex";
    }

    cout << ans << '\n';
}