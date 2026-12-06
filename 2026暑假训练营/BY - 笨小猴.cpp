#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

bool isprime(int n)
{
    // 0、1直接不是质数
    if (n <= 1)
        return false;
    int sq = sqrt(1.0 * n);
    for (int i = 2; i <= sq; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    string s;
    cin >> s;
    vector<int> arr(26, 0);
    for (int i = 0; i < s.length(); i++)
    {
        arr[s[i] - 'a']++;
    }

    int min_cnt = 10086;
    for (int i = 0; i < 26; i++)
    {
        if (arr[i] != 0 && arr[i] < min_cnt)
        {
            min_cnt = arr[i];
        }
    }

    int max_cnt = *std::max_element(arr.begin(),arr.end());
    int p = max_cnt - min_cnt;

    if (isprime(p))
    {
        cout << "Lucky Word\n" << p << endl;
    }
    else
    {
        cout << "No Answer\n0\n";
    }
    return 0;
}