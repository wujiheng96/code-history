#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    int pos = s.find('-');
    for (int i = pos + 1; i < s.size(); i++) cout << s[i];
    cout << "-";
    for (int i = 0; i < pos; i++) cout << s[i];
    return 0;
}