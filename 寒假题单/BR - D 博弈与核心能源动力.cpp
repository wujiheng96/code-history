#include <iostream>
using namespace std;
void algoric(int* sum,int *k,int *g){
    int count=*k/2+*g/4;
    *k%=2;
    *g%=4;
    *sum+=count;
    *k+=count;
    *g+=count;
}
int main(){
    int m,k,g,p;
    cin>>m>>k>>g>>p;
    int sum=0;
    if(m>0){
        sum=m/p;
    }
    k+=sum;
    g+=sum;
    while (k>=2||g>=4){
        algoric(&sum,&k,&g);
    }
    cout<<sum<<endl;
    return 0;
}