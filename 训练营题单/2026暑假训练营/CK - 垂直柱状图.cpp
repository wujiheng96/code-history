#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector <int> arr(26,0);
    string s;
    for (int i=0;i<4;i++){
        getline(cin,s);
        for (int j=0;j<s.length();j++){
            if(s[j]>='A'&&s[j]<='Z'){
                arr[s[j]-'A']++;
            }
        }
    }
    int n=*max_element(arr.begin(),arr.end());
    vector <string> npc(n+1,string(26,' '));
    for (int i=0;i<26;i++){
        npc[n][i]='A'+i;
    }
    for (int i=0;i<26;i++){
        for (int j=0;j<arr[i];j++){
            npc[n-1-j][i]='*';
        }
    }
    for (int i=0;i<n+1;i++){
        for (int j=0;j<26;j++){
            cout<<npc[i][j]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}