#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int M,N;
    cin>>M>>N;
    vector <string> npc(M);
    for (int i = 0; i < M; i++)
    {
        cin>>npc[i];
    }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if(npc[i][j] == '*'){}
            else  
            {
                int count = 0;
                if (i-1 >= 0 && j-1 >= 0 && npc[i-1][j-1] == '*')
                {
                    count++;
                }

                if (i-1 >= 0 && npc[i-1][j] == '*')
                {
                    count++;
                }

                if (i-1 >= 0 && j+1 < N && npc[i-1][j+1] == '*')
                {
                    count++;
                }

                if (j-1 >= 0 && npc[i][j-1] == '*')
                {
                    count++;
                }

                if (j+1 < N && npc[i][j+1] == '*')
                {
                    count++;
                }

                if (i+1 < M && j-1 >= 0 && npc[i+1][j-1] == '*')
                {
                    count++;
                }

                if (i+1 < M && npc[i+1][j] == '*')
                {
                    count++;
                }

                if (i+1 < M && j+1 < N && npc[i+1][j+1] == '*')
                {
                    count++;
                }

                npc[i][j] = count;
            }
        }
    }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if(npc[i][j] == '*')
            {
                cout<<'*';
            }
            else  
            {
                cout<<(int)npc[i][j];
            }
        }
        cout<<'\n';
    }
    return 0;
}