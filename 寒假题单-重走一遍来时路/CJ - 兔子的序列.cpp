#include <iostream>
#include <cmath>
using namespace std;

int issqaret (int n)
{
    double num=sqrt(1.0*n);
    if(num==(int)num){
        return 1;
    }
    return 0;
}

int main(){
    int n;
    cin>>n;
    int max=0;
    while (n--){
        int k;
        cin>>k;
        if(k>max&&!(issqaret(k))){
            max=k;
        }
    }
    cout<<max<<endl;
    return 0;
}