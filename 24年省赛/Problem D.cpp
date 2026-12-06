#include <iostream>
#include <cmath>
using namespace std;

const int N = 50010;
int a[N] , b[N] , n;
double dp[N];

double calc(int i , int j)
{
    int dx = a[i] - a[j];
    int dy = b[i] - b[j];

    return sqrt(1LL * dx * dx + 1LL * dy * dy);
}

int main() {
    cin >> n;

    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];

    fill(dp , dp + n + 1 , -INFINITY);
    dp[0] = 0;

    for (int r = 1; r <= n; r++) {
        dp[r] = max(dp[r] , dp[r - 1]);
        for (int l = r - 1; l >= 1; l--) {
            dp[r] = max(dp[r] , dp[l - 1] + calc(l , r));
        }
    }

    printf("%.15lf" , dp[n]);
    return 0;
}