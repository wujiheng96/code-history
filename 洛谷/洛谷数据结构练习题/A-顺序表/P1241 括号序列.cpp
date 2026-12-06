#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin>>s;
    int cnt = s.size();
    int arr[105];
    pair <char,int> ptl[105];
    int count = 0;
    for (int i = 0; i < cnt; i++)
    {
        if(s[i] == '(')
        {
            ptl[count].first = '(';
            ptl[count].second = i;
            arr[i] = 0;
            count++;
        }

        else if (s[i] == '[')
        {
            ptl[count].first = '[';
            ptl[count].second = i;
            arr[i] = 0;
            count++;
        }
        
        else if (s[i] == ')' && ptl[count-1].first == '(')
        {
            arr[i] = 1;
            arr[ptl[count-1].second] = 1;
            count--;
        }

        else if (s[i] == ']' && ptl[count-1].first == '[')
        {
            arr[i] = 1;
            arr[ptl[count-1].second] = 1;
            count--;
        }

        else  
        {
            arr[i] = 0;
        }
    }
    for (int i = 0; i < cnt; i++)
    {
        if(arr[i] == 1)
        {
            cout<<s[i];
        }

        else  
        {
            if(s[i] == '(' || s[i] == ')')
            {
                cout<<"()";
            }
            else {
                cout<<"[]";
            }
        }
    }
    return 0;
}