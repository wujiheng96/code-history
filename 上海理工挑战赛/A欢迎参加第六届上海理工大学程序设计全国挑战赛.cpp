#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int N;
    cin>>N;
    int a=0,b=0,c=0;
    for (int i=0;i<N;i++)
    {
        int p;
        cin>>p;
        if(p == 1){
            a++;
        }
        else if(p == 2){
            b++;
        }
        else if(p == 0){
            c++;
        }
    }
    int min_element=min(a,b);
    min_element=min(min_element,c);
    cout<<min_element<<'\n';
    return 0;
}