#include <iostream>
#include <string>
using namespace std;

#define N  100010
int val[N] , l [N] , r [N] , idx , x , k;
string op;

void init()
{
    r[0] = 1;
    l[1] = 0;
    idx = 2;
}

void add_R(int k , int x)
{
    val[idx] = x;
    l[idx] = k;
    r[idx] = r[k];
    r[k] = idx;
    l[r[idx]] = idx;
    idx++;
}

void remove (int k)
{
    r[l[k]] = r[k];
    l[r[k]] = l[k];
}

void solve(){
    init();
    int n;
    cin >> n;
    while (n--){
        cin >> op;
        if(op == "L" && cin >> x){
            add_R(0,x);
        }
        else if(op == "R" && cin >> x){
            add_R(l[1] , x);
        }
        else if(op == "D" && cin >> k) remove(k+1);
        else if(op == "IL" && cin >> k >> x) add_R(l[k+1] , x);
        else if(op == "IR" && cin >> k >> x) add_R(k+1 , x);
    }

    int pos = r[0];
    while (pos != 1){
        cout << val[pos] << ' ';
        pos = r[pos];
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
