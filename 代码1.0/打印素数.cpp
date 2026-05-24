#include <iostream>
using namespace std;
#include <math.h>
void Odd(int n){
    if (n<3){
        cout<<n<<" wrong"<<endl;
    }
    else{
        int xunhuan=0;
        for (int i=3;i<=n;i++){
            int match=1;
            for (int j=2;j<=sqrt((double)i);j++){
                if (i%j==0){
                    match=0;
                }
            }
            if (match==1){
                cout<<i<<" ";
                xunhuan++;
                if (xunhuan==5){
                    cout<<"\n";
                    xunhuan=0;
                }
            }
        }
    }
}


int main(){
    int n;
    cin>>n;
    Odd(n);
    return 0;
}