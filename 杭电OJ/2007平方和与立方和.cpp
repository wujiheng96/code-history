#include <iostream>
using namespace std;
typedef long long ll;
int main(){
    int left,right;
    while (cin>>left>>right){
        if(left>right){
            swap(left,right);
        }
        ll sum_even_square=0;
        ll sum_odd_cube=0;
        for (ll i=left;i<=right;i++){
            if(i&1){
                sum_odd_cube+=i*i*i;
            }
            else {
                sum_even_square+=i*i;
            }
        }
        cout<<sum_even_square<<' '<<sum_odd_cube<<'\n';
    }
    return 0;
}