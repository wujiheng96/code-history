#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int *a=(int *)malloc(sizeof(int)*n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
    int max=0;
    int count=1;
    for (int i=1;i<n;i++){
        count=1;
        for (int j=i;j<n;j++){
            if (a[j]-1==a[j-1])
            {
                count++;
            }
            else{
                if (max<count){
                    max=count;
                }
                i=j;
                break;             
            }
            if (max<count){
                    max=count;
        }
        if (max>n-i){
            break;
        }
    }
}
    cout<<max;
    free(a);
    return 0;
}