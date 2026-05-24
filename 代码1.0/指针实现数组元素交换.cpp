#include <iostream>
using namespace std;
void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}
void change(int a[],int b[],int m,int n)
{
    for (int i=m-1;i<n;i++)
    {
        swap(a+i,b+i);
    }
}
int main(){
    int a[5],b[5];
    int m,n;
    for (int i=0;i<5;i++){
        cin>>a[i];
    }
    for (int i=0;i<5;i++){
        cin>>b[i];
    }
    cin>>m>>n;
    change(a,b,m,n);
     for (int i=0;i<5;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for (int i=0;i<5;i++){
        cout<<b[i]<<" ";
    }
    return 0;
}