#include <iostream>
#include <set>
using namespace std;

int main()
{
    set <int> st;
    int N;
    cin>>N;
    while (N--)
    {
        int p;
        cin>>p;
        st.insert(p);
    }

    cout<<st.size()<<'\n';

    for (auto &ele : st)
    {
        cout<<ele<<' ';
    }
    return 0;
}