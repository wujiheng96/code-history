#include <iostream>
#include <string>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int p1, p2, p3;
    cin >> p1 >> p2 >> p3;
    string s;
    cin >> s;
    string ans;

    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i] != '-')
        {
            ans += s[i];
            continue;
        }
        char left = s[i-1];
        char right = s[i+1];
        bool ok = false;
        if(isdigit(left) && isdigit(right))
        {
            if(right > left) ok = true;
        }
        else if(islower(left) && islower(right))
        {
            if(right > left) ok = true;
        }
        if(!ok)
        {
            ans += '-';
            continue;
        }
        char st = left + 1;
        char ed = right - 1;
        if(p3 == 2) swap(st, ed); 

        if(p3 == 1)
        {
            for(char c = st; c <= ed; c++)
            {
                char ch = c;
                if(p1 == 2 && islower(c)) ch = toupper(c);
                if(p1 == 3) ch = '*';
                for(int t = 0; t < p2; t++) ans += ch;
            }
        }
        else 
        {
            for(char c = st; c >= ed; c--)
            {
                char ch = c;
                if(p1 == 2 && islower(c)) ch = toupper(c);
                if(p1 == 3) ch = '*';
                for(int t = 0; t < p2; t++) ans += ch;
            }
        }
    }
    cout << ans << endl;
    return 0;
}
