#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    int M , N , k;
    cin>>M>>N>>k;

    vector <vector <int> > arr(M , vector <int> (N));
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin>>arr[i][j];
        }
    }

    while (k--)
    {
        int max_x = 0, max_y = 0;
        for (int i = 0; i < M; i++)
        {
            for (int j = 0; j < N; j++)
            {
                if(abs(arr[i][j] * 1.0) > abs(arr[max_x][max_y] * 1.0))
                {
                    max_x = i;
                    max_y = j;
                }
            }
        }

        for (int i = 0; i < M; i++)
        {
            arr[i][max_y] = 0;
        }

        for (int i = 0; i < N; i++)
        {
            arr[max_x][i] = 0;
        }
    }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout<<arr[i][j]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}