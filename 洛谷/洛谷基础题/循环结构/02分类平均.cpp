#include <iomanip>
#include <iostream>
#include <utility>
using namespace std;
int main(){
    pair<int,int> arr={0,0},npc={0,0};
    int n,k;
    cin>>n>>k;
    for (int i=1;i<=n;i++){
        if(i%k==0){
            arr.first+=i;
            arr.second++;
        }
        else {
            npc.first+=i;
            npc.second++;
        }
    }
    cout<<fixed<<setprecision(1)<<arr.first*1.0/arr.second<<' ';
    cout<<fixed<<setprecision(1)<<npc.first*1.0/npc.second;
}