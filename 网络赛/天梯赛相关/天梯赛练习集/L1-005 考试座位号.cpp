#include <iostream>
using namespace std;

typedef struct student 
{
    char number[20];
    int a;
    int b;
}ss;

int main(){
    int N;
    cin>>N;
    ss* stu=(ss*)malloc(N*sizeof(ss));
    for (int i=0;i<N;i++){
        cin>>stu[i].number>>stu[i].a>>stu[i].b;
    }
    int M;
    cin>>M;
    while (M--){
        int p;
        cin>>p;
        for (int i=0;i<N;i++){
            if(p==stu[i].a){
                cout<<stu[i].number<<" "<<stu[i].b<<endl;
                break;
            }
        }
    }
    free(stu);
    return 0;
}