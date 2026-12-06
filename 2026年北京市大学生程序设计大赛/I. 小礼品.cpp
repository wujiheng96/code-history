#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

const int N = 1000010;

int flag[N];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    memset(flag , -1 , sizeof(flag));
    int n , m;
    cin >> n >> m;

    int ans = 0;

    while (m--) {
        int k;
        cin >> k;
        vector<int> arr(k);
        for (int& val : arr) cin >> val;

        int a = 0 , b = 0;

        for (int &val : arr) {
            if(flag[val] == 0) a = 1;
            else if(flag[val] == 1) b = 1;

            if(a == 1 && b == 1) break;
        }
        if(a == 0 || b == 0){
            for (int& val : arr) {
                if(flag[val] == -1) {
                    if(a == 0) a = 1 , flag[val] = 0;
                    else b = 1 , flag[val] = 1;
                }
                if(a == 1 && b == 1) break;
            }
        }

        ans += a + b;
    }

    cout << ans << '\n';
}