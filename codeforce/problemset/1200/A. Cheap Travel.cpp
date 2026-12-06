#include <iostream>
using namespace std;

int main() {
    int n , m , a , b;
    cin >> n >> m >> a >> b;

    int sum = 0;
    if(a * m > b) {
        sum = b * (n / m);
        n = n % m;
        if(n < 0) n = 0;
        sum += min(b , a * n);
    }
    else sum = a * n;

    cout << sum << '\n';
    return 0;
}