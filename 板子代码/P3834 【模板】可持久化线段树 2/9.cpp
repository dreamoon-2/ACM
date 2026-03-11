#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e5+5;
const int M=1e5+5;
int n,m,num,mod;
int head[N],b[N];
struct edge{
	int to,next,v;
}e[N*4];
struct node{
	int u,v,d;
	bool operator < (const node &k) const {
		if(v==k.v) return d<k.d;
		return v<k.v;
	}
}dis[N<<1];

inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
priority_queue< node > q;

inline void dij(int beg){
	fill(b+1,b+n+1,0);
	for(int i=1;i<=n;i++) dis[i].v=1e12,dis[i].d=0;
	dis[beg].v=0,dis[beg].d=mod;
	q.push((node){beg,1,mod});
	while(!q.empty()){
		int u=q.top().u;
		q.pop();
		if(b[u]) continue;
		dis[u].v+=dis[u].d/mod;
		if(u!=beg)
		dis[u].d=dis[u].d%mod;
		b[u]=1;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			//cout<<u<<' '<<dis[u].v<<' '<<dis[u].d<<' '<<' '<<dis[to].v<<' '<<dis[to].d<<endl;
			if((dis[u].v<dis[to].v)||(dis[u].v<=dis[to].v&&dis[to].d>=e[i].v+dis[u].d)){
				//cout<<k<<' '<<u<<' '<<to<<endl;
				dis[to].v=dis[u].v;
				dis[to].d=e[i].v+dis[u].d;
				q.push((node){to,dis[to].v,dis[to].d});
			}
		}
	}
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
	int x,k,v,y,beg;
	cin>>n>>m>>mod>>beg;
	rep(i,1,m){
		cin>>x>>y>>v;
		edd(x,y,v);
		edd(y,x,v);
	}
	dij(beg);
	for(int i=1;i<=n;i++){
		if(dis[i].v<1e12) cout<<dis[i].v<<' ';
		else cout<<"-1"<<' ';
	}
	return 0;
}
