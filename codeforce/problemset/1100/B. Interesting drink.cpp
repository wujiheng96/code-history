#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int find(int x , vector<int>& arr)
{
    int l = 0 , r = arr.size() - 1;

    while (l < r) {
        int mid = (l + r + 1) / 2;
        if(arr[mid] <= x) l = mid;
        else r = mid - 1;
    }
    if(x >= arr[l]) return l + 1;
    else return l;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int& val : arr) cin >> val;
    sort(arr.begin() , arr.end());

    int q;
    cin >> q;
    while (q--) {
        int x;
        cin >> x;

        cout << find(x , arr) << '\n';
    }

    return 0;

}