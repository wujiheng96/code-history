#include <iostream>
#include <vector>
using namespace std;

void mul(vector<int> &A, int b)
{
    vector<int> C;

    int t = 0;
    for (int i = 0; i < A.size() || t; i++)
    {
        if(i < A.size()) t += A[i] * b;
        C.push_back(t % 10);
        t /= 10;
    }

    while (C.size() > 1 && C.back() == 0) C.pop_back();

    A = C;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int a , k;
        cin >> a >> k;

        vector<int> A;
        A.push_back(1);
        for (int i = 1; i <= a; i++) {
            mul(A, i);
        }

        int ans = 0;
        for (int i = A.size() - 1; i >= 0; i--) {
            if(A[i] == k) ans++;
        }

        cout << ans << '\n';
    }

}