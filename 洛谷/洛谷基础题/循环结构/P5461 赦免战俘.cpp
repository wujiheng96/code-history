#include<iostream>
using namespace std; 
int a[1200][1200];//标记数组
int main()
{
	int n,i,j,k,s=1;//s：子矩阵大小
	cin>>n;
	a[0][0]=1;//赋初值
	for(i=0;i<n;i++,s*=2)//递推n次
		for(j=0;j<s;j++)//核心代码：复制子矩阵
			for(k=0;k<s;k++)
				a[j][k+s]=a[j+s][k]=a[j][k];//递推公式
	for(i=s-1;i>=0;i--)//倒序输出
	{
		for(j=s-1;j>=0;j--)
			cout<<a[i][j]<<' ';
		cout<<endl;
	}	
}
