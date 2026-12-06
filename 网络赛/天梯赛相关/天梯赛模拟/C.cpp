#include <iostream>
using namespace std;

using ll = long long;

int main(){
    ll n , tmp = 0;
    cin >> n;

    while (n != 0) {
        tmp = tmp * 10 + n % 10;
        n /= 10;
    }
    cout << tmp << '\n';
}