#include <iostream>
#include <climits>
using namespace std;
int main(){
    int L,n;
    cin>>L>>n;
    int max=INT_MIN;
    while(n--){
        int p;
        cin>>p;
        int temp=p<L-p?p:L-p;
        if(temp>max){
            max=temp;
        }
    }
    cout<<max<<endl;
    return 0;
}