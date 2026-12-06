#include <iostream>
using namespace std;
typedef long long ll;
const ll INF = 1e18;
const int LOG = 30;

int n, c, q;
int p[100005];

struct Mat {
    ll m[5][5];
    Mat() {
        for (int i = 0; i < 5; i++)
            for (int j = 0; j < 5; j++)
                m[i][j] = INF;
    }
    static Mat id() {
        Mat res;
        for (int i = 0; i < 5; i++) res.m[i][i] = 0;
        return res;
    }
};

Mat mul(const Mat &A, const Mat &B) {
    Mat res;
    for (int i = 0; i < c; i++) {
        for (int k = 0; k < c; k++) {
            if (A.m[i][k] == INF) continue;
            for (int j = 0; j < c; j++) {
                if (B.m[k][j] == INF) continue;
                res.m[i][j] = min(res.m[i][j], A.m[i][k] + B.m[k][j]);
            }
        }
    }
    return res;
}

int jump[LOG][100005];
Mat trans[LOG][100005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> c >> q;
    for (int i = 1; i <= n; i++) cin >> p[i];

    for (int u = 1; u <= n; u++) {
        jump[0][u] = p[u];
        Mat &mt = trans[0][u];
        for (int a = 0; a < c; a++) {
            for (int b = 0; b < c; b++) {
                cin >> mt.m[a][b];
            }
        }
    }

    for (int pos = 1; pos < LOG; pos++) {
        for (int u = 1; u <= n; u++) {
            int mid = jump[pos-1][u];
            jump[pos][u] = jump[pos-1][mid];
            trans[pos][u] = mul(trans[pos-1][u], trans[pos-1][mid]);
        }
    }

    while (q--) {
        int x, s, t;
        ll k;
        cin >> x >> k >> s >> t;
        Mat res = Mat::id();
        int cur = x;
        ll rem = k;
        for (int pos = LOG-1; pos >= 0; pos--) {
            ll step = 1LL << pos;
            if (rem >= step) {
                res = mul(res, trans[pos][cur]);
                cur = jump[pos][cur];
                rem -= step;
            }
        }
        cout << res.m[s][t] << '\n';
    }
    return 0;
}