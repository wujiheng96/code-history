#include <iostream>
using namespace std; 
#define MAX_LEN 100
void add(int a[],int b[],int* len_a,int len_b)
{
    int carry=0;//进位
    int max_len=*len_a>len_b?*len_a:len_b;
    for (int i=0;i<max_len;i++){
        int sum=carry;
        if (i<*len_a)
        {
            sum+=a[i];
        }
        if (i<len_b)
        {
            sum+=b[i];
        }
        a[i]=sum%10;
        carry=sum/10;
    }
    *len_a=max_len;
    if (carry>0)
    {
        a[*len_a]=carry;
        (*len_a)++;
    }
}
void multiply (int a[],int* len_a,int k)
{
    int carry=0;
    for (int i=0;i<*len_a;i++)
    {
        int sum=1;
        sum=k*a[i];
        sum+=carry;
        a[i]=sum%10;
        carry=sum/10;
    }
    while(carry!=0)
    {
        a[*len_a]=carry%10;
        (*len_a)++;
        carry/=10;
    }
}
int main()
{
    int n;
    int sum[MAX_LEN]={0},fact[MAX_LEN]={1};
    int len_sum=1,len_fact=1;
    cin>>n;
    for (int i=1;i<=n;i++){
        add(sum,fact,&len_sum,len_fact);
        if (i<n){
        multiply(fact,&len_fact,i+1);
        }
    }
    for (int i=len_sum-1;i>=0;i--){
        cout<<sum[i];
    }
    return 0;
}