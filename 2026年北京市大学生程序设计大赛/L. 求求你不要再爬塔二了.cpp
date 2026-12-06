#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using PII = pair<ll,ll>;

bool cmp(PII a , PII b)
{
    double p1 = a.second , p2 = b.second;
    if(a.first == '2') 
}

int main() {
    int n , k;
    cin >> n >> k;
    vector<PII> arr(n);

    for (PII& val : arr) cin >> val.first >> val.second;

    sort(arr.begin() , arr.end() , cmp);
}