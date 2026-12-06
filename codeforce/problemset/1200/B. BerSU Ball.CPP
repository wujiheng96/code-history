#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> p(n);
    for (int & val : p) cin >> val;
    sort(p.begin() , p.end());

    int m;
    cin >> m;
    vector<int> q(m);
    for (int &val : q) cin >> val;
    sort(q.begin() , q.end());

    int i = 0 , j = 0 , ans = 0;
    while (i < p.size() && j < q.size()) {
        if(abs(p[i] - q[j]) <= 1) ans++ , i++ , j++;
        else if(p[i] - q[j] > 1) j++;
        else i++;
    }

    cout << ans << '\n';
}