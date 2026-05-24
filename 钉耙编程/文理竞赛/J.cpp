#include <iostream>
using namespace std;
int main(){
    int N,M;
    cin>>N>>M;
    int* arr=(int*)malloc(M*sizeof(int));
    for (int i=0;i<M;i++){
        arr[i]=1;
    }
    while (N--){
        for (int i=0;i<M;i++){
            int a;
            cin>>a;
            if(a==0){
                arr[i]=0;
            }
        }
    }
    int max_count=0;
    for(int i=0;i<M;i++){
        if(arr[i]==1){
            int count=0;
            int j;
            for (j=i;j<M;j++){
                if(arr[j]==1){
                    count++;
                }
                else {
                    break;
                }
            }
            if(count>max_count){
                max_count=count;
            }
            i=j;
        }
    }
    cout<<max_count<<endl;
    return 0;
}