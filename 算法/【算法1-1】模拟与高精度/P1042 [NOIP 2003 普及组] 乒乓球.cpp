#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector <pair <int,int>> score1;
    vector <pair <int,int>> score2;
    string s;
    int score_a1 = 0,score_a2 = 0;
    int score_b1 = 0,score_b2 = 0;
    while (cin>>s)
    {
        int flag = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == 'W')
            {
                score_a1++;
                score_b1++;
            }

            else if(s[i] == 'L')
            {
                score_a2++;
                score_b2++;
            }

            else
            {
                score1.push_back({score_a1,score_a2});
                score2.push_back({score_b1,score_b2});
                flag = 1;
                break;
            }

            if ((score_a1 >= 11 || score_a2 >= 11) && abs(score_a1 -score_a2) >= 2)
            {
                score1.push_back({score_a1,score_a2});
                score_a1 = 0; 
                score_a2 = 0;
            }

            if ((score_b1 >= 21 || score_b2 >= 21)&& abs(score_b1 -score_b2) >= 2)
            {
                score2.push_back({score_b1,score_b2});
                score_b1 = 0; 
                score_b2 = 0;
            }
        }
        if (flag == 1)
        {
            break;
        }
    }

    for (int i = 0; i < score1.size(); i++)
    {
        cout<<score1[i].first<<':'<<score1[i].second<<'\n';
    }

    cout<<'\n';

    for (int i = 0; i < score2.size(); i++)
    {
        cout<<score2[i].first<<':'<<score2[i].second<<'\n';
    }

    return 0;
}