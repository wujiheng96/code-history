#include <iostream>
#include <vector>
using namespace std;

int arr[100005];
int stk[100005];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin>>q;
    while (q--)
    {
        int cnt;
        cin>>cnt;
        for (int i = 0 ;i < cnt; i++)
        {
            int p;
            cin>>p;
            arr[p-1] = i;
        }

        vector <int> stl(cnt);
        for (int i = 0; i < cnt; i++)
        {
            int p;
            cin>>p;
            stl[i] = arr[p-1];
        }

        int pos = 0, now = 0, top = -1;
        int flag = 0;
        while (now < cnt)
        {
            while (pos <= stl[now] && pos < cnt)
            {
                stk[++top] = pos;
                pos++;
            }

            if(stk[top] != stl[now])
            {
                flag = 1;
                cout<<"No"<<'\n';
                break;
            }

            top--;
            now++;
        }

        if(flag == 0)
        {
            cout<<"Yes"<<'\n';
        }
    }
    return 0;
}