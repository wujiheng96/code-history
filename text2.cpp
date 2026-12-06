#include <chrono>
#include <iostream>
#include <vector>
using namespace std;

struct Timer {
    std::chrono::steady_clock::time_point start;
    Timer() : start(std::chrono::steady_clock::now()) {}
    ~Timer() {
        auto finish = std::chrono::steady_clock::now();
        auto runtime = std::chrono::duration_cast<std::chrono::microseconds>(finish - start).count();
        std::cerr << runtime / 1e6 << "s" << std::endl;
    }
};

void Bubble_Sort(vector<int> &arr)
{
    for (int i = 0; i < arr.size() - 1; ++i) {
        bool op = false;
        for (int j = 0; j < arr.size() - i - 1; ++j) {
            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                op = true;
            }
        }
        if(!op) break;
    }
}

void quick_sort(vector<int>& q, int l, int r)
{
    if(l >= r) return ;

    int i = l - 1, j = r + 1, x = q[(l + r) >> 1];

    while (i < j) {
        while (q[++i] < x);
        while (q[--j] > x);
        if(i < j) swap(q[i], q[j]);
    }

    quick_sort(q, l, j);
    quick_sort(q, j + 1, r);
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int &val : arr) cin >> val;

    Timer timer;
    Bubble_Sort(arr);

    for (int &val : arr) cout << val << ' ';
    return 0;
}