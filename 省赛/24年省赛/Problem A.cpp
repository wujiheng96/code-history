#include <iostream>
#include <string>
#include <map>
using namespace std;

const int N = 5000010;
int n , ans;

int main() {
    string s;
    getline(cin , s);

    for (int i = 0; s[i] != '\0'; i++) 
        if(s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;

    cin >> n;
    
    map<string,int> mp;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        mp.insert({s , 1});
    }

    for (int i = 0; s[i] != '\0'; i++) {
        if(s[i] == ' ' || s[i] == ',' || s[i] == '.' || s[i] == '!' || s[i] == '?') continue;
        else {
            string val;
            int j;
            for (j = i; s[j] >= 'a' && s[j] <= 'z'; j++) val.push_back(s[j]);
            if(mp.count(val) == 0) {
                ans++;
                mp.insert({val , 1});
            }
            i = j;
        }
    }

    cout << ans << '\n';
}