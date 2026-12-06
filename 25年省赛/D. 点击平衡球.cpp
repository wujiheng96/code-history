#include <iostream>
#include <vector>
using namespace std;

struct node {
    int a , b , c;
};

int main() {
    int n;
    cin >> n;
    vector<node> arr(n);

    for (node& val : arr) cin >> val.a >> val.b >> val.c;

    int ans = 4;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                bool op = 1;
                for (node& val : arr) {
                    if((val.a & i) || (val.b & j) || (val.c & k)) continue;
                    else {
                        op = 0;
                        break;
                    }
                }
                if(op == 1) ans = min(ans , i + j + k);
            }
        }
    }
    cout << ans << '\n';
}