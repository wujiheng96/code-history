#include <iostream>
#include <vector>
using namespace std;
int main(){
    int N;
    cin>>N;
    vector <int> arr(N);
    for (int i=0;i<N;i++){
        cin>>arr[i];
    }
    int max_len=0;
    for (int i=0;i<N-max_len;i++){
        int len=0;
        while (arr[i+len]==arr[i+len+1]-1){
            len++;
        }
        if(len>max_len){
            max_len=len;
        }
        i+=len;
    }
    cout<<max_len+1<<'\n';
    return 0;
}