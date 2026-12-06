#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main(){
    int N,k;
    cin>>N>>k;
    set<int> st;
    for (int i=0;i<N;i++){
        int p;
        cin>>p;
        st.insert(p);
    }
    if(st.size()<k){
        cout<<"NO RESULT"<<'\n';
    }
    else{
        vector <int> arr(st.begin(),st.end());
        cout<<arr[k-1]<<'\n';
    }
    return 0;
}