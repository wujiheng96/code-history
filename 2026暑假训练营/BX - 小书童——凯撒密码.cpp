#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector <int> arr(s.length());
    for (int i=0;i<s.length();i++){
        arr[i]=s[i]-'a';
    }
    for (int i=0;i<s.length();i++){
        arr[i]+=n;
        arr[i]%=26;
    }
    for (int i=0;i<s.length();i++){
        char c=arr[i]+'a';
        cout<<c;
    }
    return 0;
}