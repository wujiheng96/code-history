#include <iostream>
using namespace std;
typedef long long ll;
//计数函数
void add(ll arr[], char a, char b)
{
    if(a=='A'&&b=='B'){
        arr[0]++;
    }
    else if(a=='A'&&b=='C'){
        arr[1]++;
    }
    else if(a=='B'&&b=='A'){
        arr[2]++;
    }
    else if(a=='B'&&b=='C'){
        arr[3]++;
    }
    else if(a=='C'&&b=='A'){
        arr[4]++;
    }
    else {
        arr[5]++;
    }
}

//递归函数
void Hanoi(int n,char a,char b,char c,ll arr[]){
    if(n==0){
        return ;
    }
    else {
        Hanoi(n-1,a,c,b,arr);
        add(arr,a,c);
        Hanoi(n-1, b, a, c,arr);
    }
}

//主函数
int main(){
    int n;
    cin>>n;
    ll arr[6]={0,0,0,0,0,0};
    Hanoi(n,'A','B','C',arr);
    cout<<"A->B:"<<arr[0]<<endl;
    cout<<"A->C:"<<arr[1]<<endl;
    cout<<"B->A:"<<arr[2]<<endl;
    cout<<"B->C:"<<arr[3]<<endl;
    cout<<"C->A:"<<arr[4]<<endl;
    cout<<"C->B:"<<arr[5]<<endl;
    cout<<"SUM:" <<(1<<n)-1<<endl;
    return 0;
}

#if 0
#include<stdio.h>
long long AB[61] = {0}, AC[61] = {0}, BA[61] = {0}, BC[61] = {0}, CA[61] = {0}, CB[61] = {0};
int main()
{
	int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        AB[i] = AC[i-1] + BA[i-1];
        AC[i] = AB[i-1] + 1 + BC[i-1];
        BA[i] = CA[i-1] + AB[i-1];
        BC[i] = CB[i-1] + AC[i-1];
        CA[i] = BA[i-1] + CB[i-1];
        CB[i] = BC[i-1] + CA[i-1];   
    }
    long long sum = AB[n] + AC[n] + BA[n] + BC[n] + CA[n] + CB[n];
    printf("A->B:%lld\n", AB[n]);
    printf("A->C:%lld\n", AC[n]);
    printf("B->A:%lld\n", BA[n]);
    printf("B->C:%lld\n", BC[n]);
    printf("C->A:%lld\n", CA[n]);
    printf("C->B:%lld\n", CB[n]);
    printf("SUM:%lld\n", sum);
    return 0;
}
#endif