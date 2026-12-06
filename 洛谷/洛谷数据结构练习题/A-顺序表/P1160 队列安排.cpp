#include <iostream>
#include <vector>
using namespace std;

struct student 
{
    bool be = 1;
    int left = 0;
    int right = 0;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin>>N;
    vector <student> students(N+1);
    for (int i = 2; i <= N; i++)
    {
        int pos , dir;
        cin>>pos>>dir;
        if (dir == 0 && students[pos].left == 0)
        {
            students[pos].left = i;
            students[i].right = pos;
        }
        else if (dir == 1 && students[pos].right == 0)
        {
            students[pos].right = i;
            students[i].left = pos;
        }
        else if (dir == 0 && students[pos].left != 0)
        {
            students[i].left = students[pos].left;
            students[i].right = pos;
            students[students[pos].left].right = i;
            students[pos].left = i;
        }
        else {
            students[i].left = pos;
            students[i].right = students[pos].right;
            students[students[pos].right].left = i;
            students[pos].right = i;
        }
    }
    int T;
    cin>>T;
    while (T--)
    {
        int p;
        cin>>p;
        students[p].be = 0;
    }
    int flag = 0;
    for (int i = 1; i<=N; i++)
    {
        if(students[i].left == 0)
        {
            flag = i;
            break;
        }
    }
    while (students[flag].right != 0)
    {
        if(students[flag].be == 1)
        {
            cout<<flag<<' ';
        }
        flag = students[flag].right;
    }
    if(students[flag].be ==1)cout<<flag;
    return 0;
}