#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        int n;
        cin>>n;
        double sum=0;
        double k=1,p=1;
        while (n--){
            sum+=p/k;
            p*=-1;
            k++;
        }
        cout<<fixed<<setprecision(2)<<sum<<'\n';
    }
    return 0;
}