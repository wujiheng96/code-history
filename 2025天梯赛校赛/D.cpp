#include <iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    char* P=(char*)malloc((N+1)*sizeof(char));
    cin>>P;
    int M;
    cin>>M;
    char* S=(char*)malloc((M+1)*sizeof(char));
    cin>>S;
    int first=1;
    for (int i=0;i<=M-N;i++){
        if(P[0]==S[i]){
            int flag=1;
            for (int j=0;j<N;j++){
                if(P[j]!=S[i+j]){
                    flag=0;
                    break;
                }
            }
            if(flag==1){
                if(first==1){
                    cout<<i;
                    first=0;
                }
                else {
                    cout<<" "<<i;
                }
            }
        }
    }
    free(P);
    free(S);
    return 0;
}