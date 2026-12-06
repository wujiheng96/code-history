#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int min=1000,max=0;
    double sum=0;
    for(int i=0;i<n;i++){
        int p;
        cin>>p;
        sum+=p;
        if(p>max){
            max=p;
        }
        if(p<min){
            min=p;
        }
    }
    double ave=sum/n*1.0;
    cout<<fixed<<setprecision(2)<<ave<<" ";
    cout<<max<<" "<<min<<endl;
    return 0;
}