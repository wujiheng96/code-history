#include <iostream>
using namespace std;
typedef long long ll;

typedef struct ss 
{
    int a;
    int b;
}s;

void exchange(s* a,s* b){
    s temp;
    temp=*a;
    *a=*b;
    *b=temp;
}

void paixu(s arr[],int len)
{
    for (int i=0;i<len-1;i++){
        for (int j=0;j<len-i-1;i++){
            if(arr[i].a>arr[j].a){
                exchange(&arr[i],&arr[j]);
            }
        }
    }
}

int main(){
    int T;
    cin>>T;
    while (T--){
        int n;
        cin>>n;
        s* arr=(s*)malloc(n*sizeof(s));
        for (int i=0;i<n;i++){
            cin>>arr[i].a>>arr[i].b;
        }
        paixu(arr,n);
        ll sum = 0;
        for (int i=0;i<n-1;i++){
            if(arr[i].a+arr[i].b>arr[i+1].a){
                sum+=arr[i].a+arr[i].b-arr[i+1].a;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}