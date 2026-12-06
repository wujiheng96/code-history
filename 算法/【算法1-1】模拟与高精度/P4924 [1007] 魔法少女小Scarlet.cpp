#include <iostream>
#include <vector>
using namespace std;

void turn (vector < vector <int> > &arr , int x , int y , int r)
{
    x-=r;
    y-=r;
    auto temp = arr;
    for (int i = x; i <= x + 2*r; i++)
    {
        for (int j = y; j <= y + 2*r; j++)
        {
            arr[x + (j - y)][y + 2*r - (i - x)] = temp[i][j];
        }
    }
}

int main()
{
    int N,M;
    cin>>N>>M;
    vector < vector <int> > arr(N,vector <int> (N));
    int p = 1;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            arr[i][j] = p;
            p++;
        }
    }

    while (M--)
    {
        int x , y , r ,direction;
        cin>> x >> y >> r >> direction;
        if(direction == 0)
        {
            turn(arr , x-1 , y-1 , r);
        }
        else  
        {
            for (int i = 0; i < 3; i++)
            {
                turn(arr , x-1 , y-1 , r);
            }
        }
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout<<arr[i][j]<<' ';
        }
        cout<<'\n';
    }

    return 0;
}