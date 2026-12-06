#include <iostream>
#include <algorithm>
using namespace std;

const int N = 1e5 + 10;
int h[N] , hp[N] , ph[N] , cnt , m;

void heap_swap(int a , int b)
{
    swap(ph[hp[a]] , ph[hp[b]]);
    swap(hp[a] , hp[b]);
    swap(h[a] , h[b]);
}

void up(int u)
{
    while (u / 2 && h[u / 2] > h[u]){
        heap_swap(u / 2 , u);
        u >>= 1;
    }
}

void down(int u)
{
    int t = u;
    if(2 * u <= cnt && h[2 * u] < h[t]) t = 2 * u;
    if(2 * u + 1 <= cnt && h[2 * u + 1] < h[t]) t = 2 * u + 1;
    if(u != t) {
        heap_swap(u , t);
        down(t);
    }
}

void solve(){
    int n;
    cin >> n;
    string op;
    int x , k;
    while (n--) {
        cin >> op;
        if(op == "I" && cin >> x) {
            cnt++;
            m++;
            ph[m] = cnt , hp[cnt] = m;
            h[cnt] = x;
            up(cnt);
        }
        else if(op == "PM") cout << h[1] << '\n';
        else if(op == "DM") {
            heap_swap(1 , cnt);
            cnt--;
            down(1);
        }
        else if(op == "D" && cin >> k) {
            k = ph[k];
            heap_swap(k, cnt);
            cnt--;
            up(k);
            down(k);
        }
        else if(op == "C" && cin >> k >> x) {
            k = ph[k];
            h[k] = x;
            down(k);
            up(k);
        }
    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
