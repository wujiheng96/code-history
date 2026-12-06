#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool check( vector <vector<int>>* arr )
{
    for (int i=0 ; i<arr->size()-1 ; i++){
        if((*arr)[i][1]>=(*arr)[i+1][0]){
            return true;
        }
    }
    return false;
}

int main(){
    int N,count;
    cin>>N>>count;
    vector <vector <int>> arr(count , vector<int> (2)); 
    for (int i=0;i<count;i++){
        cin>>arr[i][0]>>arr[i][1];
    }
    sort(arr.begin(),arr.end());
    //当存在可合并元素，进行合并
    while (check(&arr)){
        for (int i=0;i<arr.size()-1;i++){
        if(arr[i][1]>=arr[i][0]){
            arr[i][1]=arr[i+1][1]>arr[i][1]?arr[i+1][1]:arr[i][1];
            arr.erase(arr.begin()+i+1);
        }
    }
    }
    for (int i=0;i<arr.size();i++){
        N-=(arr[i][1]-arr[i][0]+1);
    }
    cout<<N+1<<'\n';
    return 0;
}