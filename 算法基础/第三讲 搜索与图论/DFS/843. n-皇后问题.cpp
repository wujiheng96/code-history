#include <iostream>
using namespace std;

const int N = 10;
char g[N][N];
bool row[N] , col[N] , dg[2 * N] , udg[2 * N];
int n;

void dfs(int x , int y , int s)
{
    if(y >= n) x++ , y = 0;

    if(x == n)
    {
        if(s == n)
        {
            for (int i = 0; i < n; i++) puts(g[i]);
            puts("");
        }
        return ;
    }

    if(!row[x] && !col[y] && !dg[x - y + n] && !udg[x + y])
    {
        g[x][y] = 'Q';
        row[x] = col[y] = dg[x - y + n] = udg[x + y] = true;
        dfs(x , y + 1 , s + 1);
        row[x] = col[y] = dg[x - y + n] = udg[x + y] = false;
        g[x][y] = '.';
    }
    dfs(x , y + 1 , s);
}

int main(){
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            g[i][j] = '.';
        }
    }

    dfs(0 , 0 , 0);

    return 0;
}