#include <iostream>
#include <math.h>
using namespace std;
int* sieve(int n,int *prime_count)//埃氏筛出2~n的所有素数，传出素数数列的首地址以及数量
{
    if (n<=1){*prime_count=0;return NULL;}//处理边界值
    bool* isPrime=(bool*)calloc(n+1,sizeof(bool));//定义一个布尔数组
    if (isPrime==NULL)//判断申请是否成功                    //记录是否为素数的情况
    {                                                  //calloc申请一片地址，并初始化为0
        *prime_count=0;
        return NULL;
    }
    for (int i=3;i<=n;i+=2){//将奇数初始化为素数
        isPrime[i]=true;
    }
    isPrime[2]=true;//特殊值2初始化为素数
    for (int i=3;i<=sqrt((double)n);i+=2){//循环遍历到根号n的奇数
        if (isPrime[i])
        {
        for (int j=i*i;j<=n;j+=2*i){//将素数倍数部分赋为非,从i方开始
            isPrime[j]=false;      //省下已经被较小素数处理过的数
        }//对于质数 i，其小于 i*i 的倍数（如 i*2, i*3, ..., i*(i-1)）已经被更小的质数标记过了
        }
    }
    *prime_count=1;
    for (int i=3;i<=n;i+=2){//记录有多少个素数
        if (isPrime[i])
        {(*prime_count)++;}
    }
    int *primes=(int*)malloc(*prime_count*sizeof(int));//申请一块地址储存输出的所有素数
    if (primes==NULL)//检验是否成功
    {
        *prime_count=0;
        free(isPrime);
        return NULL;
    }
    int idx=1;//记录素数位置
    primes[0]=2;
    for (int i=3;i<=n;i+=2){
        if (isPrime[i]){
            primes[idx++]=i;
        }
    }
    free(isPrime);
    return primes;
}
int count_exponent(int N,int k)
{
    int count=0;
    long long p=k;
    while(N/p!=0)
    {
        count+=N/p;
        p*=k;
    }
    return count;
}
int main(){
    int n;
    cin>>n;
    int prime_count;
    int *primes=sieve(n,&prime_count);
    int* count=(int*)malloc(sizeof(int)*prime_count);
    for (int i=0;i<prime_count;i++){
        count[i]=count_exponent(n,primes[i]);
        cout<<primes[i]<<" "<<count[i]<<endl;
    }
    free(primes);
    return 0;
}