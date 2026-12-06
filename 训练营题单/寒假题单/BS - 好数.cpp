#include <iostream>
using namespace std;
int check_goodnum(int n){
    int dig_hundend=n/100;
    int dig_ten=(n/10)%10;
    int dig_one=n%10;
    int temp=dig_hundend*dig_ten;
    if(temp%10==dig_one){
        return 1;
    }
    else {
    return 0;
    }
}
void goodnum(int a,int b){
    int count=0;
    for (int i=a;i<=b;i++){
        count+=check_goodnum(i);
    }
    cout<<count<<endl;
}
int main(){
    int N;
    cin>>N;
    for (int i=0;i<N;i++){
        int a,b;
        cin>>a>>b;
        goodnum(a,b);
    }
    return 0;
}