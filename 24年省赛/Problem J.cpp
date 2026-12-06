#include <iostream>
#include <vector>
using namespace std;

struct node {
    int a , b;
};

int main() {
    int n;
    cin >> n;
    int a , b , c;
    cin >> a >> b >> c;
    vector<node> arr(n);
    for (node& val : arr) cin >> val.a >> val.b;

    int d;
    cin >> d;
    int ans = 0;
    for (node& val : arr) {
        if(val.a + val.b < c) {
            val.a += d;
            if(val.a > a) val.a = a;
            if(val.a + val.b >= c) ans++;
        }
    }
    cout << ans << '\n';
}