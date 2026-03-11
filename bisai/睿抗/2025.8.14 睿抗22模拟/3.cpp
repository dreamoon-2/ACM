#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair< int,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e5+5;
const int M=1e5+5; 
int n,m,head[N],num,a[N],dp[N],b[N],dis[N];
struct edge{
	int to,next,v;
}e[M<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=1;
	head[x]=num;
}
struct node{
	int t,v;
	bool operator < (const node &k) const {
		return k.v<v;
	}
};
priority_queue< node > q;

int main()
{
	int x,y,k,v,u,pd=0,pd2=0,ans=0,p,beg,end;
	cin>>n>>m>>p>>k; 
	rep(i,1,n) cin>>a[i];
	rep(i,1,m){
		cin>>x>>y;
		edd(x,y,1);
		edd(y,x,1);
	} 
	cin>>beg>>end;
	q.push((node){beg,0});
	fill(dis+1,dis+n+1,1e9);
	dis[beg]=0;
	if(k==1) dp[beg]=a[beg];
	if(k==p) k=0;
	while(!q.empty()){
		u=q.top().t;
		q.pop();
		if(b[u]) continue;
		b[u]=1;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(dis[u]+e[i].v<dis[to]){
				dis[to]=dis[u]+e[i].v;
				dp[to]=dp[u];
				if((dis[to]+1)%p==k) dp[to]+=a[to];
				q.push((node){to,dis[to]});
			}
			else if(dis[u]+e[i].v==dis[to]){
				dp[to]=max(dp[u],dp[to]);
				if((dis[to]+1)%p==k) dp[to]=max(dp[to],dp[u]+a[to]);
			}
		}
		cout<<u<<' '<<dis[u]<<' '<<dp[u]<<endl;
	}
	cout<<dp[end];
	return 0;
}
