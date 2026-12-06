#include <iostream>
using namespace std;
typedef long long ll;

int main(){
    ll a, count = 0, G = 0;
    while (cin >> a){
        G += a;
        count++;
    }
    ll pow2 = 1;
    // 计算 2^(count-1)
    for(int i = 0; i < count - 1; i++){
        pow2 *= 2;
    }
    cout << pow2 * G << '\n';
    return 0;
}
