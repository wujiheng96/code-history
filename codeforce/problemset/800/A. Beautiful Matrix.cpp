#include <iostream>
using namespace std;

int main() {
    int n , pos;
    for (int i = 0; i < 25; i++) {
        cin >> n;
        if(n == 1) pos = i;
    }
    int ans = abs(pos / 5 - 2) + abs(pos % 5 - 2);
    cout << ans << '\n';
    return 0;
}