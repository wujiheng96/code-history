#include<iostream>
#define ll long long
using namespace std;
const int N=1e5+10;
int n,b[N],lst[10];
ll a[N];
int s[N][10][10];
int calc(ll x){
	int v=0;
	while(x){
		v=max(v,(int)(x%10));
		x/=10;
	}
	return v;
}
void solve(){
	scanf("%d",&n);
	for(int i=0;i<10;i++){
		lst[i]=-1;
		s[0][i][0]=1;
	}
	ll ans=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		b[i]=calc(a[i]);
		a[i]+=a[i-1];
		for(int j=1;j<10;j++){
			for(int k=0;k<j;k++)s[i][j][k]=s[i-1][j][k]+(a[i]%j==k);
		}
//		printf("???   ");
//			for(int k=0;k<3;k++)printf("%d ",s[i][3][k]);puts("");
		for(int j=0;j<=b[i];j++)lst[j]=i-1;
		for(int j=1;j<10;j++){
			if(lst[j]>=0)ans+=s[lst[j]][j][a[i]%j];
			if(j<9&&lst[j+1]>=0)ans-=s[lst[j+1]][j][a[i]%j];
//			printf("%d %d %d %lld\n",i,j,lst[j],ans);
//			if(j==3)printf("%d\n",s[lst[j]][j][a[i]%j]);
		}
//		printf("Finish:%d %lld\n",i,ans);
	}
	printf("%lld\n",ans);
//	ans=0;
//	for(int i=0;i<n;i++){
//		int v=0;
//		for(int j=i+1;j<=n;j++){
//			v=max(v,b[j]);
//			if((a[j]-a[i])%v==0){
//				printf("%d %d\n",i,j);
//				++ans;
//			}
//		}
//	}
//	printf("%lld\n",ans);
}
signed main(){
	int T=1;
	scanf("%d",&T);
	for(;T--;)solve();
}
/*
2
3
213 12 21
7
314 880 246 170 493 474 129 
*/ 