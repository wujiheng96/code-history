#include <iostream>
using namespace std;
#include <vector>
#include <string>
struct NODE 
{
    string s1;
    string s2;
    int num;
    int score;
};

void paixu(NODE* arr,int len)
{
    for (int i=0;i<len-1;i++){
        for (int j=i+1;j<len;j++){
            if((arr[i].s2>arr[j].s2)){
                NODE temp;
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}

int main(){
    int m,n;
    cin>>m>>n;
    vector<NODE> arr(m);
    vector<NODE> npc(n);
    for (int i=0;i<m;i++){
        cin>>arr[i].s1>>arr[i].s2>>arr[i].num>>arr[i].score;
        if(arr[i].score>npc[arr[i].num-1].score||(arr[i].score==0&&npc[arr[i].num-1].s1=="")){
            npc[arr[i].num-1]=arr[i];
        }
    }

    paixu(&npc[0],npc.size());
    for (int i=0;i<n;i++){
        if(npc[i].s1!=""){
            cout<<npc[i].s1<<' '<<npc[i].s2<<' '<<npc[i].num<<' '<<npc[i].score<<'\n';
        }
    }
    return 0;
}