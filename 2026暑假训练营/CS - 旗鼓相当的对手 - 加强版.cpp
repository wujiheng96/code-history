#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct node 
{
    string name;
    int a,b,c,d;
};

bool isTie (node &student1 , node &student2)
{
    int p=abs(student1.a-student2.a);
    int q=abs(student1.b-student2.b);
    int r=abs(student1.c-student2.c);
    int s=abs(student1.d-student2.d);
    if(p<=5&&q<=5&&r<=5&&s<=10){
        return true;
    }
    return false;
}

int main(){
    int N;
    cin>>N;
    vector <node> student (N);
    for (int i=0;i<N;i++){
        cin>>student[i].name>>student[i].a>>student[i].b>>student[i].c;
        student[i].d=student[i].a+student[i].b+student[i].c;
    }
    vector < vector <string> > arr(0,vector <string> (2));
    for (int i=0;i<student.size();i++){
        for (int j=i+1;j<student.size();j++){
            if(isTie(student[i] , student[j])){
                arr.push_back({student[i].name,student[j].name});
            }
        }
    }
    for (int i=0;i<arr.size();i++){
        cout<<arr[i][0]<<' '<<arr[i][1]<<'\n';
    }
    return 0;
}