#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin>>s;
    int N=s.length();
    string m;
    for (int i=0;i<N-1;i++){
        cin>>m;
        s+=m;
    }
    cout<<N<<' ';
    int count=0;
    if(s[0]=='1'){
        cout<<"0 ";
    }
    while (count<N*N){
        int p=0;
        while (s[count+p]==s[count+p+1]){
            p++;
        }
        p++;
        count+=p;
        cout<<p<<' ';
    }
}