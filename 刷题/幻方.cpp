#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

//奇数幻方
void createOddMagic(vector<vector<int>> &mat,int n)
{
    int x=0,y=n/2;
    for (int num=1;num<n*n;num++){
        mat[x][y]=num;
        int nx=(x-1+n)%n;
        int ny=(y+1)%n;
        if(mat[nx][ny]!=0){
            x=(x+1)%n;
        }
        else{
            x=nx;
            y=ny;
        }
    }
}

//双偶数幻方
void createDoubleEven(vector<vector<int>>& mat,int n)
{
    int cnt=1;
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            mat[i][j]=cnt++;
        }
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if(i%4==j%4||(i+j)%4==3){
                mat[i][j]=n*n+1-mat[i][j];
            }
        }
    }
}

//单偶数幻方
void createSingleEven(vector<vector<int>>& mat,int n)
{
    int m=n/2;
    vector<vector<int>> sub(m,vector<int>(m,0));
    createOddMagic(sub,m);
    for (int i=0;i<m;i++){
        for (int j=0;j<m;j++){
            mat[i][j]=sub[i][j];
            mat[i][j]=sub[i][j]+2*m*m;
            mat[i+m][j]=sub[i][j]+3*m*m;
            mat[i+m][j+m]=sub[i][j]+m*m;
        }
    }
    int k=(n-2)/4;
    for (int i=0;i<m;i++){
        for(int j=0;j<k;j++){
            swap(mat[i][j],mat[i+m][j]);
        }
        for (int j=n-k+1;j<n;j++){
            swap(mat[i][j],mat[i+m][j]);
        }
    }
    swap(mat[k][0],mat[k+m][0]);
    swap(mat[k][k],mat[k-m][k]);
}

//打印函数
void printMagic(vector<vector<int>>& mat,int n)
{
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cout<<setw(4)<<mat[i][j];
        }
        cout<<endl;
    }
}

//主函数
int main(){
    int n;
    cin>>n;

    vector <vector<int>> magic(n,vector<int>(n,0));

    if(n%2==1){
        createOddMagic(magic,n);
    }
    else if(n%4==0){
        createDoubleEven(magic,n);
    }
    else {
        createSingleEven(magic,n);
    }
    printMagic(magic,n);

    return 0;
}