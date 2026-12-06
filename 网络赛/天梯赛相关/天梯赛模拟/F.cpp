#include <iostream>
using namespace std;

const int N = 105;
int n , m;
int a[N][N] , b[N][N];

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if(i == 0 || j == 0 || i == n - 1 || j == m - 1) b[i][j] = a[i][j];
            else {
                b[i][j] = a[i][j] + a[i - 1][j] + a[i][j - 1] + a[i + 1][j] + a[i][j + 1];
                int op = 0;
                if(b[i][j] % 5 > 2)op++;
                b[i][j] /= 5;
                b[i][j] += op;
                
            }

            cout << b[i][j] << ' ';
        }
        cout << '\n';
    }

}