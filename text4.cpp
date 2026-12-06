#include <iostream>
#include <iomanip>
using namespace std;

int f1(unsigned n)
{
    int sum = 1, power= 1;
    for (unsigned i = 0; i <= n - 1; ++i)
    {
        power *= 2;
        sum += power;
    }
    return sum;
}

float f2(unsigned n)
{
    float sum = 1, power= 1;
    for (unsigned i = 0; i <= n - 1; ++i)
    {
        power *= 2;
        sum += power;
    }
    return sum;
}

int main() {
    cout << "f1(24): " << f1(24) << '\n';
    cout << "f2(24): " << fixed << setprecision(1) << f2(24) << '\n';
}