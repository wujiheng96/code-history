#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s1 , s2;
    cin>>s1>>s2;

    int count = 0;
    int cnt_s1 = s1.size();
    int cnt_s2 = s2.size();
    for (int i = 0; i <= cnt_s1 - cnt_s2; i++)
    {
        string s = s1.substr(i,cnt_s2);
        if(s == s2)
        {
            count++;
        }
    }

    cout<<count<<'\n';
}