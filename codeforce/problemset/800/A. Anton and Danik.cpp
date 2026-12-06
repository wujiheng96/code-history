#include <iostream>
using namespace std;

int main() {
    int n , a = 0 , b = 0;
    cin >> n;
    string s;
    cin >> s;
    for (char& c : s) {
        if(c == 'A') a++;
        else b++;
    }

    if(a > b) cout << "Anton";
    else if(a < b) cout << "Danik";
    else cout << "Friendship";
    cout << '\n';
    return 0;
}