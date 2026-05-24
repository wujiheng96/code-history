#include <iostream>
#include <vector>
using namespace std;

struct Point {
    long long x, y;
};

int main() {
    int n;
    cin >> n;
    vector<Point> points(n);
    for (int i = 0; i < n; ++i) {
        cin >> points[i].x >> points[i].y;
    }

    int count = 0; 


    for (int i = 0; i < n; ++i) {
        long long x0 = points[i].x, y0 = points[i].y;

        for (int j = 0; j < n; ++j) {
            if (j == i) continue; 
            long long dx1 = points[j].x - x0;
            long long dy1 = points[j].y - y0;

            for (int k = j + 1; k < n; ++k) {
                if (k == i) continue; 
                long long dx2 = points[k].x - x0;
                long long dy2 = points[k].y - y0;

                if (dx1 * dx2 + dy1 * dy2 == 0) {
                    count++;
                }
            }
        }
    }

    cout << count << endl;
    return 0;
}