#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        int len,k;
        cin>>len>>k;
        //结果数组
        int* arr = (int*)malloc(len*sizeof(int));
        //前缀和数组
        int* npc = (int*)malloc(len*sizeof(int));
        for (int i=0;i<len;i++){
            npc[i]=0;
        }
        int count=0;
        for (int i=1;count<len;i++){
            //当i能被k整除，越过
            if(i%k==0){
                continue;
            }
            //计算前缀和
            int pc=i-k;
            if(i>1){
                pc+=npc[i-1];
            }
            if(abs(pc)%k==0){
                continue;
            }
            else {
                int flag=1;
                for (int j=0;i<count;j++){
                    if(abs(pc-npc[j])%k==0){
                        flag=0;
                        break;
                    }
                }
                if(flag==1){
                        arr[count]=i;
                        npc[count]=pc;
                        count++;
                }
            }
        }
        for (int i=0;i<len;i++){
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}