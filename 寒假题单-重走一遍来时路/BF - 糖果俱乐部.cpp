#include <iostream>
#include <climits>
using namespace std;
int main(){
    int n;
    cin>>n;
    int flag=0,sum=0;
    int count_odd=0;
    int min_odd=INT_MAX;
    while (n--){
        int pre;
        cin>>pre;
        sum+=pre;
        if(pre&1){
            count_odd++;
            min_odd=pre<min_odd?pre:min_odd;
        }
    }
    if(count_odd&1){
        sum-=min_odd;
    }
    cout<<sum<<endl;
    return 0;
}