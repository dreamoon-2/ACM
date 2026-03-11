#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
#define dbg(x) cout<<#x<<' '<<x<<endl;
#define ll long long 

using namespace std;
const int N =2e5+5;
const int M=2e5+5;
ll num,n,m,head[N],a[N],b[N],dis[N],maxn;
struct edge{
	ll v,to,next;
}e[M<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}

inline void dfs(int t,int fa){
	int x=t;
	for(int i=head[x];i;i=e[i].next){
		if(a[x]>-1&&a[e[i].to]==-1) dis[e[i].to]-=a[x];
		if(e[i].to==fa) continue;
		dfs(e[i].to,x);
	}
}
int main()
{
	ll x,k,v,ans=0,y;
	cin>>n>>maxn;
	fill(dis+1,dis+n+1,maxn);
	rep(i,1,n){
		cin>>a[i];
		if(a[i]!=-1) dis[i]=a[i];
	}
	rep(i,1,n-1){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	
	dfs(1,0);
	int pd=0;
	rep(i,1,n){
		if(dis[i]<0) pd=1;
		else ans+=dis[i];
		dbg(dis[i]); 
	}
	if(pd) cout<<"-1";
	else cout<<ans<<endl;
	return 0;
}
