#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int max_ = -1;
    int temp;
    while (n--)
    {
        cin >> temp;
        max_ = max(max_ , temp);
    }
    cout << max_ <<'\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int round = 1;
    cin >> round;
    while (round --) solve();
    return 0;
}