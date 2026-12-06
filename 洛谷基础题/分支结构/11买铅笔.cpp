#include <climits>
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int count=0,min=INT_MAX;
    cin>>count;
    for (int i=0;i<3;i++){
        double a,b;
        cin>>a>>b;
        if(ceil(count/a)*b<min){
            min=ceil(count/a)*b;
        }
    }
    cout<<min;
    return 0;
}