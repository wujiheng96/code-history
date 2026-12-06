#include <iostream>
#include <string>
using namespace std;

int main(){
    int N;
    cin>>N;
    string name;
    int Chinese,Math,English,sum=-1;
    for (int i=0;i<N;i++){
        string s;
        int a,b,c;
        cin>>s>>a>>b>>c;
        if(a+b+c>sum){
            sum=a+b+c;
            name=s;
            Chinese=a;
            Math=b;
            English=c;
        }
    }
    cout<<name<<' '<<Chinese<<' '<<Math<<' '<<English<<'\n';
    return 0;
}