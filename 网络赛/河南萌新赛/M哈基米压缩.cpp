#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<ll> val(N);
    vector<ll> pre(N);
    for (int i = 0; i < N; i++)
    {
        cin >> val[i] >> pre[i];
    }
    for (int i = 1; i < N; i++)
    {
        pre[i] += pre[i - 1];
    }

    int T;
    cin >> T;
    while (T--)
    {
        ll q;  
        cin >> q;
        for (int i = 0; i < N; i++)
        {
            if (pre[i] >= q)
            {
                cout << val[i] << '\n';
                break;
            }
        }
    }
    return 0;
}