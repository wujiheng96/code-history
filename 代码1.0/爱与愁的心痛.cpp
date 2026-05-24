#include <stdio.h>
#include <stdlib.h>
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int* a=(int*)malloc(sizeof(int)*m);
    for (int i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    int min_sum=0;
    for (int i=0;i<n;i++){
        min_sum+=a[i];
    }
    int current_min=min_sum;
    for (int i=1;i<=m-n;i++){
        current_min+=a[i+n-1];
        current_min-=a[i-1];
        if(current_min<min_sum){
            min_sum=current_min;
        }
    }
    printf("%d",min_sum);
    free(a);
    return 0;
}