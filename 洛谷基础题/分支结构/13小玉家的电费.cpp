#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int count;
    cin>>count;
    double yuan=0;
    if(count<=150){
        yuan+=count*0.4463;
    }
    else if(count<=400){
        yuan+=150*0.4463+(count-150)*0.4663;
    }
    else {
        yuan+=150*0.4463+250*0.4663+(count-400)*0.5663;
    }
    cout<<fixed<<setprecision(1)<<yuan<<endl;
    return 0;
}