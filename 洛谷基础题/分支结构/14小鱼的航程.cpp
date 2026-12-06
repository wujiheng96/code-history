#include <iostream>
using namespace std;
int main(){
    int x,n;
    cin>>x>>n;
    x--;
    int count=0;
    while (n--){
        if(x>=0&&x<5){
            count++;
        }
        x++;
        x%=7;
    }
    cout<<count*250<<endl;
    return 0;
}