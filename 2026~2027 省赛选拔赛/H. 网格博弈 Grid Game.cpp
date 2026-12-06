#include <iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while(T--)
    {
        long long n;
        cin >> n;
        if(n == 1) cout << "0\n";
        else if(n == 2) cout << "1\n";
        else
        {
            if(n & 1) // 奇数
                cout << 2 * n - 4 << '\n';
            else // 偶数
                cout << 2 * n - 3 << '\n';
        }
    }
    return 0;
}
