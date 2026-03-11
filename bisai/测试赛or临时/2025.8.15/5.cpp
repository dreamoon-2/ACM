#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
#define int long long
using namespace std;
const int M=3e5+5;
const int N=1e3+5;
int n,m,num;
int tim[N],p[N],c[N],dp[N],a[N],anst,ansc=1e9,pd=0;
inline void dfs(int pos,int t,int sum)
{
	int x,k;
	//cout<<pos<<' '<<t<<' '<<sum<<endl;
	if(t==m){
		x=0;
		pd=1;
		rep(i,1,n){
			x+=tim[i]*p[i];
		}
		if(x<anst){
			anst=x;
			ansc=sum;
		}
		else ansc=min(ansc,sum);
		return ;
	}
	if(pos==n+1){
		return ;
	}
	
	if(tim[pos-1]<tim[pos]){
		x=tim[pos];
		tim[pos]=tim[pos-1];
		dfs(pos+1,t+1,sum+c[pos]);
		tim[pos]=x;
	}
	dfs(pos+1,t,sum);
}
signed main()
{
	int x,op,y,v,beg,end;
	cin>>n>>m;
	rep(i,1,n){
		cin>>tim[i]>>p[i]>>c[i];
		anst+=tim[i]*p[i];
	}
	dfs(2,0,0);
	if(!pd) ansc=0;
	cout<<anst<<' '<<ansc;
	return 0;
}
