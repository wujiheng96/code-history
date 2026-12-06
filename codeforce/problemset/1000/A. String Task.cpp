#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;
    for (char &c : s) {
        if(c >= 'A' && c <= 'Z') c += 32;
    }

    for (char &c : s) {
        if(c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' && c != 'y') {
            cout << '.' << c;
        }
    }
    return 0;
}