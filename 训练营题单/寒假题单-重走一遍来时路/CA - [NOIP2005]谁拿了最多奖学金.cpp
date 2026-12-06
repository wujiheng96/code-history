#include <iostream>
#include <cstdlib>
using namespace std;
#define name_MAX 21
typedef struct student 
{
    char name[name_MAX];
    int ave1;
    int ave2;
    char isboss;
    char iswest;
    int NumOfpaper;
    int money;
}stu;

int main(){
    int N;
    cin>>N;
    stu* student=(stu*)malloc(N*sizeof(stu));
    for (int i=0;i<N;i++){
        cin>>student[i].name>>student[i].ave1>>student[i].ave2
        >>student[i].isboss>>student[i].iswest>>student[i].NumOfpaper;
        student[i].money=0;
    }
    for (int i=0;i<N;i++){
        if(student[i].ave1>80&&student[i].NumOfpaper>=1){
            student[i].money+=8000;
        }
        if(student[i].ave1>85&&student[i].ave2>80){
            student[i].money+=4000;
        }
        if(student[i].ave1>90){
            student[i].money+=2000;
        }
        if(student[i].ave1>85&&student[i].iswest=='Y'){
            student[i].money+=1000;
        }
        if(student[i].ave2>80&&student[i].isboss=='Y'){
            student[i].money+=850;
        }
    }
    int flag=0;
    int sum=0;
    for (int i=0;i<N;i++){
        if(student[i].money>student[flag].money){
            flag=i;
        }
        sum+=student[i].money;
    }
    cout<<student[flag].name<<endl;
    cout<<student[flag].money<<endl;
    cout<<sum<<endl;
    free(student);
    return 0;
}