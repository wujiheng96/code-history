#include <stdio.h>
#include <stdlib.h>
void huanfang(int n);
int main(){
    int n;
    scanf ("%d",&n);
    huanfang(n);
    return 0;
}
void huanfang(int n)
{
    int (*a)[n]=(int(*)[n])calloc(n*n,sizeof(int));
    if (a==NULL){
        printf("flase");
        return;        
    }
    a[0][n/2]=1;
    int x=0;
    int y=n/2;
    for (int i=2;i<n*n+1;i++){
        if (x==0&&y!=n-1)
        {
            a[n-1][y+1]=i;
            x=n-1;y++;
        }
        else if(x!=0&&y==n-1)
        {
            a[x-1][0]=i;
            x=x-1;y=0;
        }
        else if(x==0&&y==n-1)
        {
            a[x+1][y]=i;
            x++;
        }
        else if(x!=0&&y!=n-1)
        {
            if(a[x-1][y+1]==0)
            {
                a[x-1][y+1]=i;
                x--;y++;
            }
            else {
            a[x+1][y]=i;
            x++;
            }
            }
        }
        for (int i=0;i<n;i++){
            for (int j=0;j<n;j++){
                printf("%d ",a[i][j]);
            }
            printf("\n");
        }
        free(a);
    }