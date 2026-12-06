#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double V;
    int n;
    cin>>V>>n;
    cout<<fixed<<setprecision(3)<<V/n<<endl;
    cout<<2*n;
    return 0;
}