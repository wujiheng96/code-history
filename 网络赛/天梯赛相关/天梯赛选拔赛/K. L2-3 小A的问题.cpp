#include <iostream>
#include <string>
using namespace std;

bool check (string s)
{
    int cnt = s.size();
    for (int i = 0; i < cnt - 2; i++)
    {
        if(s.substr(i , 3) == "str")
        {
            return true;
        }
    }
    return false;
}

int main() 
{
    string s;
    cin>>s;
    string s1;
    for (size_t i = 0; i < s.size(); i++)
    {
        if(s[i] != 'a')
        {
            s1.push_back(s[i]);
        }
    }

    s = s1;

    while (check(s))
    {
        for (size_t i = 0; i < s.size() - 2; i++)
        {
            if(s.substr(i , 3) == "str")
            {
                s[i] = ' ';
                s[i + 1] = ' ';
                s[i + 2] = ' ';
            }
        }

        string s2;
        for (size_t i = 0; i < s.size(); i++)
        {
            if(s[i] != ' ')
            {
                s2.push_back(s[i]);
            }
        }

        s = s2;

    }

    cout<<s<<'\n';
    return 0;
}