#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;
    int a = 0 , b = 0;
    for (char& c : s) {
        if(c >= 'a' && c <= 'z') a++;
        else b++;
    }

    if(a >= b) {
        for (char& c : s) {
            if(c >= 'A' && c <= 'Z') c += 32;
        }
    }
    else {
        for (char& c : s) {
            if(c >= 'a' && c <= 'z') c -= 32;
        }
    }
    cout << s << '\n';
}