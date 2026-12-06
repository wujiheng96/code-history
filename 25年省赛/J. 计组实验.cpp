#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n , m;
    cin >> n >> m;

    vector<vector<int>> arr(n);

    int op , x1 , x2 , y1 , y2;
    while (m--) {
        cin >> op;
        if(op == 1 && cin >> x1 >> y1) {
            arr[x1 - 1].push_back(y1);
        }
        else {
            cin >> x1 >> y1 >> x2 >> y2;
            swap(arr[x1 - 1][y1 - 1] , arr[x2 - 1][y2 - 1]);
        }
    }

    for (vector<int> val : arr) {
        cout << val.size() << ' ';
        for (int i = 0; i < val.size(); i++) cout << val[i] << ' ';
        cout << '\n';
    }
    return 0;
}