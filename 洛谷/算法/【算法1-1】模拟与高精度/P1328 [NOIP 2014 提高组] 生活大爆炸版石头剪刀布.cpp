#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int cnt , cnt_a , cnt_b;
    cin>> cnt >> cnt_a >> cnt_b;
    vector <int> arr(cnt_a);
    vector <int> npc(cnt_b);

    for (int i = 0; i < cnt_a; i++)
    {
        cin>>arr[i];
    }
    
    for (int i = 0; i < cnt_b; i++)
    {
        cin>>npc[i];
    }

    int score_a = 0 , score_b = 0;
    int index_a = 0 , index_b = 0;
    while (cnt--)
    {
        int flag = arr[index_a] * 10 + npc[index_b];
        switch(flag)
        {
            case 01 : 
            {
                score_b++;
                break;
            }
            
            case 02 : 
            {
                score_a++;
                break;
            }

            case 03 : 
            {
                score_a++;
                break;
            }
            case 04 : 
            {
                score_b++;
                break;
            }
            case 10 : 
            {
                score_a++;
                break;
            }
            case 12 : 
            {
                score_b++;
                break;
            }
            case 13 : 
            {
                score_a++;
                break;
            }
            case 14 : 
            {
                score_b++;
                break;
            }
            case 20 : 
            {
                score_b++;
                break;
            }
            case 21 : 
            {
                score_a++;
                break;
            }
            case 23 : 
            {
                score_b++;
                break;
            }
            case 24 : 
            {
                score_a++;
                break;
            }
            case 30 : 
            {
                score_b++;
                break;
            }
            case 31 : 
            {
                score_b++;
                break;
            }
            case 32 : 
            {
                score_a++;
                break;
            }
            case 34 : 
            {
                score_a++;
                break;
            }
            case 40 : 
            {
                score_a++;
                break;
            }
            case 41 : 
            {
                score_a++;
                break;
            }
            case 42 : 
            {
                score_b++;
                break;
            }
            case 43 : 
            {
                score_b++;
                break;
            }
        }

        index_a++;
        index_b++;

        if(index_a >= cnt_a)
        {
            index_a %= cnt_a;
        }

        if(index_b >= cnt_b)
        {
            index_b %= cnt_b;
        }
    }

    cout<<score_a<<' '<<score_b<<'\n';

    return 0;
}