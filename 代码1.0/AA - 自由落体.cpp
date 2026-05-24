#include<stdio.h>
#include<math.h>
int main()
{
    float H,S1,v,L,K;
    int n;
    scanf("%f %f %f %f %f %d",&H,&S1,&v,&L,&K,&n);
    float t,t1,cha,cha1;
    int nember=0,i;
    t=sqrt((H-K)/5.0);
    t1=sqrt(H/5.0);
    cha=v*t;
    cha1=v*t1;
    for(i=0;i<n;i++)
    if(i>=S1-cha1-0.00001&&i<=S1+L-cha+0.00001)
    {
        nember+=1;
    }
    printf("%d",nember);
    return 0;
}