#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    scanf("%d",&n);
    int* arr=(int*)malloc(sizeof(int)*n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int m=n*(n-1)/2;
    int temp=0;
    int* stl=(int*)malloc(sizeof(int)*m);
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            stl[temp]=arr[i]+arr[j];
            temp++;
        }
    }
    int count=0;
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if(arr[i]==stl[j])
            {
                count++;
                break;
            }
        }
    }
    printf("%d",count);
    free(stl);
    free(arr);
    return 0;
}