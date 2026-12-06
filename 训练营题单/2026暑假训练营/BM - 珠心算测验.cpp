#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <int> arr(N);
    for (int i=0;i<N;i++){
        cin>>arr[i];
    }
    set <int> npc;
    for (int i=0;i<N;i++){
        for (int j=i+1;j<N;j++){
            if(find(arr.begin(),arr.end(),arr[i]+arr[j])!=arr.end()){
                npc.insert(arr[i]+arr[j]);
            }
        }
    }
    cout<<npc.size()<<'\n';
    return 0;
}