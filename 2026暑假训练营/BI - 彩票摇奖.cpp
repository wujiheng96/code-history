#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <int> first (7);
    for (int i=0;i<7;i++){
        cin>>first[i];
    }
    vector <int> honor (7,0);
    for (int i=0;i<N;i++){
        int count=0;
        for (int j=0;j<7;j++){
            int p;
            cin>>p;
            for (int k=0;k<7;k++){
                if(p==first[k]){
                    count++;
                    break;
                }
            }
        }
        if(count!=0)
        honor[count-1]++;
    }
    for (int i=6;i>=0;i--){
        cout<<honor[i]<<' ';
    }
    return 0;
}