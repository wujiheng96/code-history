#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector <string> rotate(vector <string>& arr)
{
    int N=arr.size();
    vector <string> temp=arr;
    for (int i=0;i<N;i++){
        for (int j=0;j<N;j++){
            temp[j][N-1-i]=arr[i][j];
        }
    }
    return temp;
}

vector <string> file(vector <string>& arr)
{
    int N=arr.size();
    vector <string> temp=arr;
    for (int i=0;i<N;i++){
        for (int j=0;j<N;j++){
            temp[i][N-1-j]=arr[i][j];
        }
    }
    return temp;
}

bool rotate_clockwise_90 (vector <string>& arr , vector <string>& npc)
{
    vector <string> temp=rotate(arr);
    if(temp==npc){
        return true;
    }
    return false;
}

bool rotate_clockwise_180 (vector <string>& arr , vector <string>& npc)
{
    vector <string> temp=rotate(arr);
    temp=rotate(temp);
    if(temp==npc){
        return true;
    }
    return false;
}

bool rotate_clockwise_270 (vector <string>& arr , vector <string>& npc)
{
    vector <string> temp=rotate(arr);
    temp=rotate(temp);
    temp=rotate(temp);
    if(temp==npc){
        return true;
    }
    return false;
}

bool flip_horizontally(vector <string>& arr , vector <string>& npc)
{
    vector <string> temp=file(arr);
    if(temp==npc){
        return true;
    }
    return false;
}

bool combine (vector <string>& arr , vector <string>& npc)
{
    auto temp=file(arr);
    if(rotate_clockwise_90(temp,npc)||rotate_clockwise_180(temp,npc)||rotate_clockwise_270(temp,npc)){
        return true;
    }
    return false;
}

int main(){
    int N;
    cin>>N;
    vector <string> arr(N);
    vector <string> npc(N);
    for (int i=0;i<N;i++){
        cin>>arr[i];
    }
    for (int i=0;i<N;i++){
        cin>>npc[i];
    }
    if(rotate_clockwise_90( arr, npc)){
        cout<<'1'<<'\n';
    }
    else if(rotate_clockwise_180(arr,npc)){
        cout<<'2'<<'\n';
    }
    else if(rotate_clockwise_270(arr,npc)){
        cout<<'3'<<'\n';
    }
    else if(flip_horizontally(arr,npc)){
        cout<<'4'<<'\n';
    }
    else if(combine(arr,npc)){
        cout<<'5'<<'\n';
    }
    else if(arr==npc){
        cout<<'6'<<'\n';
    }
    else {
        cout<<'7'<<'\n';
    }
    return 0;
}