#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e4+5;
const int M=1e4+5;
int n,m,head[N],b[N],dp[N],num,dis[N],hot[N],ed;
struct edge{
	int v,to,next;
}e[M<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
struct node{
	int pos,v;
	bool operator < (const node &x) const {
		return x.v<v;
	}
};
priority_queue<node > q;

void dij(int beg){
	int x,v;
	fill(dis+1,dis+n+1,1e8);
	dis[beg]=0;
	q.push((node){beg,0});
	while(!q.empty()){
		x=q.top().pos;
		v=q.top().v;
		q.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=e[i].next){
			if(dis[x]+e[i].v<=dis[e[i].to]){
				if(e[i].to==ed) v=dp[x];
				else v=max(dp[x],hot[e[i].to]);
				if(dis[x]+e[i].v==dis[e[i].to]){
					dp[e[i].to]=min(dp[e[i].to],v);	
				}
				else{
					dp[e[i].to]=v;
				}
				dis[e[i].to]=dis[x]+e[i].v;
				q.push((node){e[i].to,dis[e[i].to]});
			}
		}
	}
	
}
int main()
{
	int beg,x,y,v;
	cin>>n>>m>>beg>>ed;
	rep(i,1,n){
		cin>>hot[i];
	}
	rep(i,1,m){
		cin>>x>>y>>v;
		edd(x,y,v);
		edd(y,x,v);
	}
	dij(beg);
	if(dis[ed]==1e8) cout<<"Impossible";
	else{
		cout<<dis[ed]<<' '<<dp[ed];
	}
	return 0;
}
