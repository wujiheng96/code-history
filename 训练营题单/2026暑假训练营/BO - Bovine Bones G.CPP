#include <iostream>
#include <vector>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    vector <int> arr(a+b+c,0);
    for (int i=1;i<=a;i++){
        for (int j=1;j<=b;j++){
            for (int k=1;k<=c;k++){
                arr[i+j+k-1]++;
            }
        }
    }
    int max_idx=0;
    for (int i=0;i<a+b+c;i++){
        if(arr[i]>arr[max_idx]){
            max_idx=i;
        }
    }
    cout<<max_idx+1<<'\n';
    return 0;
}