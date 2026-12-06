#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAXN = 100005;
bool is_prime[MAXN];
void sieve(int n) {
    fill(is_prime, is_prime + n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int p = 2; p * p <= n; p++) {
        if (is_prime[p]) {
            for (int i = p * p; i <= n; i += p)
                is_prime[i] = false;
        }
    }
}

int main() {
    int a, b;
    if (!(cin >> a >> b)) return 0;
    sieve(b);
    vector<int> primes;
    for (int i = a; i <= b; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
        }
    }
    int n = primes.size();
    for (int i = 0; i < n; ) {
        if (i + 2 >= n) break;
        int d = primes[i + 1] - primes[i]; 
        int count = 2; 
        while (i + count < n && (primes[i + count] - primes[i + count - 1] == d)) {
            count++;
        }
        if (count >= 3) {
            for (int k = 0; k < count; k++) {
                cout << primes[i + k] << (k == count - 1 ? "" : " ");
            }
            cout << "\n";
            i += count;
        } else {
            i++;
        }
    }

    return 0;
}
#if 0
质数是在数论中很有意思的数，有很多题都可以围绕它来出，就如你眼前所见的这道题。
给定一个闭区间[a,b],将此范围内的所有素数进行从小到大排序，对于连续的素数，我们可以发现很多等差数列(元素个数大于等于3)，现在就请你完成这个任务。
对于给定的闭区间[a,b]，你要找出里面所有的等差数列，并输出所有的等差数列。
这里有一个要求，同一个数不能同时存在于两个等差数列中。
比如a, b, c, d,e中,a, b, c是一个等差数列，c, d, e也是一个等差数列，后一个等差数列就不能以c开始，所以c, d, e在本题不构成等差数列。
Input
输入占一行，只包含两个数a和b，并用空格隔开。a<b,a<=1000,b<=100000
Output
输出占若干行,每行为一个等差数列，每个数用空格隔开
Sample 1
Inputcopy	Outputcopy
141 400
151 157 163 
167 173 179
199 211 223 
251 257 263 269 
367 373 379
Note
2020暑期集训选拔
#endif