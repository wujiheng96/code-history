#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){
    double a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    cout<<fixed<<setprecision(2)<<sqrt((c-a)*(c-a)+(d-b)*(d-b))+sqrt((c-e)*(c-e)+(d-f)*(d-f))+sqrt((e-a)*(e-a)+(f-b)*(f-b));
	return 0;
}