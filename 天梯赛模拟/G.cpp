#include <iostream>
using namespace std;

const int N = 105;
bool col[N] , row[N];
bool g[N][N];
int n;

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> g[i][j];
        }
    }

    int dx = 0 , dy = 0;
    for (int i = 0; i < n; i++) {
        int cur = 0;
        for (int j = 0; j < n; j++) {
            cur += g[i][j];
        }
        if(cur & 1) row[i] = 1 , dx++;
    }

    for (int i = 0; i < n; i++) {
        int cur = 0;
        for (int j = 0; j < n; j++) {
            cur += g[j][i];
        }
        if(cur & 1) col[i] = 1 , dy++;
    }

    if(dx == 1 && dy == 1) {
        for (int i = 0; i < n; i++) {
            if(row[i]) {
                cout << i + 1 << ' ' ;
                break;
            }
        }

        for (int i = 0; i < n; i++) {
            if(col[i]) {
                cout << i + 1 << '\n' ;
                break;
            }
        }
    }
    else if(dx == 0 && dy == 0) cout << "OK" << '\n';
    else cout << "Corrupt" << '\n';
    return 0;
}