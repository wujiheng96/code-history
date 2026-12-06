#include <iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int sum=0;
    int pre=0,hang=0;
    for (int i=1;;i++){
        if(sum>=N){
            hang=i-1;
            pre=hang-sum+N;
            break;
        }
        sum+=i;
    }
    if(hang&1){
        cout<<hang-pre+1<<'/'<<pre<<endl;
    }
    else {
        cout<<pre<<'/'<<hang-pre+1<<endl;
    }
    return 0;
}