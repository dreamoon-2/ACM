#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
using namespace std;
const int M=3e5+5;
const int N=1e3+5;
int n,m,num;
int head[N],b[N],dis[N],dp[N],a[N];
struct edge{
	int to,v,next;
}e[M<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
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
	int n,m,x,op,y,nn,mm,ans=0,v,beg,end;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i]; 
	}
	rep(i,1,m){
		cin>>x>>y>>v;
		edd(x,y,v);
		edd(y,x,v);
	}
	cin>>beg>>end;
	fill(dis+1,dis+n+1,1e9);
	dis[beg]=0;
	q.push((node){beg,0});
	while(!q.empty()){
		x=q.top().t;
		//cout<<x<<endl;
		q.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=e[i].next){
			int to=e[i].to;
			if(max(dis[x],a[to])<dis[to]){
				dp[to]=dp[x]+e[i].v;
				dis[to]=max(dis[x],a[to]);
				q.push((node){to,dis[to]});
			}
			else if(max(dis[x],a[to])==dis[to]){
				dp[to]=min(dp[to],dp[x]+e[i].v);
			}
		}
	}
	cout<<dis[end]<<' '<<dp[end];
	return 0;
}
