#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;
    int ans = a / 5;
    if(a % 5) ans++;
    cout << ans << '\n';
}