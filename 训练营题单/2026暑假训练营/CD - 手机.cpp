#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    int count=0;
    getline(cin,s);
    int arr[26]={1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,4,1,2,3,1,2,3,4};
    for (int i=0;i<s.length();i++){
        if(s[i]==' '){
            count++;
        }
        else {
            count+=arr[s[i]-'a'];
        }
    }
    cout<<count<<'\n';
    return 0;
}