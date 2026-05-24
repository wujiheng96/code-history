#include <iostream>
#include <string>
using namespace std;
int main(){
    int N;
    cin>>N;
    while (N--){
        string s;
        cin>>s;
        int count=0;
        for (int i=0;i<s.size();i++){
            if(s[i]>='0'&&s[i]<='9'){
                count++;
            }
        }
        cout<<count<<'\n';
    }
    return 0;
}