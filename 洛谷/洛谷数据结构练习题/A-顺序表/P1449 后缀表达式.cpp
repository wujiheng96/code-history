#include <iostream>
#include <stack>
using namespace std;

int pop_stack (stack <int> &st)
{
    int p = st.top();
    st.pop();
    return p;
}

int main()
{
    stack <int> st;
    string s;
    cin>>s;
    int flag = -1;
    while (++flag != s.size()-1)
    {
        char c = s[flag];
        if(c>='0'&&c<='9')
        {
            int p = c - '0';
            int pos = flag;
            while (s[++pos] != '.')
            {
                p*=10;
                p += s[pos] - '0';
            }
            st.push(p);
            flag = pos;
        }
        else if(c != '.')
        {
            int op2 = pop_stack(st);
            int op1 = pop_stack(st);
            int ans;
            if(c == '+')
            {
                ans = op1 + op2;
            }
            else if(c == '-')
            {
                ans = op1 - op2;
            }
            else if(c == '*')
            {
                ans = op1 * op2;
            }
            else {
            ans = op1 / op2;
            }
            st.push(ans);
        }
    }
    cout<<st.top()<<'\n';
    return 0;
}