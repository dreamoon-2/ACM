#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=500+5;
int n,m,num=1,tot,bg,ed,M,K,L,mincost;
int head[N],now[N],dis[N],b[N];
int eqp[N],out[N],in[N];
int che;
struct edge{
	int next,to,cap,v;
}e[N*N];
struct node{
	int x,to,cap,v;
};
inline void eddn(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
	e[++num]=(edge){head[y],x,0,-v},head[y]=num;
}
queue<int >q;
inline int spfa(){
	fill(dis,dis+ed+1,1e18);
	q.push(bg);
	dis[bg]=0;
	now[bg]=head[bg];
	while(!q.empty()){
		int u=q.front();
		q.pop();
		b[u]=0;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			 //cout<<u<<' '<<to<<' '<<e[i].cap<<endl;
			if(e[i].cap&&dis[u]+e[i].v<dis[to]){
				dis[to]=dis[u]+e[i].v;
				now[to]=head[to];
				if(!b[to]){
					b[to]=1;
					q.push(to);
				}
			}
		}
	}
	return dis[ed]!=1e18;
}
inline int dfs(int u,int sum){
	if(u==ed) return sum;
	b[u]=1;
	int res=0;
	for(int i=now[u];i;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(!b[to]&&e[i].cap&&dis[to]==dis[u]+e[i].v){
			int x=dfs(to,min(e[i].cap,sum));
			if(!x) dis[to]=1e18;
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
			mincost+=x*e[i].v;
		}
	}
	b[u]=0;
	return res;
}
inline int dinic(){
	int maxflow=0;
	
	while(spfa()){
		maxflow+=dfs(bg,1e18);
		//cout<<"--end"<<endl;
	}
	//cout<<maxflow<<' '<<mincost<<endl;
	return maxflow;
}
signed main()
{
	int x,y,k,v,c,l;
	bg=0,ed=501;
	cin>>n>>M>>K>>L;
	rep(i,1,K){
		cin>>x;
		eqp[x]++;
	}
	rep(i,1,100){
		if(eqp[i]) eddn(0,i,eqp[i],0);
	}
	rep(i,1,L){
		cin>>x;
		out[x]++;
	}
	rep(i,1,100){
		if(out[i]) eddn(i,ed,out[i],0);
	} 
	rep(i,1,M){
		cin>>c>>k>>l;	
		rep(j,1,k){
			cin>>x;
			eddn(x,100+i*2,c,0);
		}
		eddn(100+i*2,100+i*2-1,c,1);
		rep(j,1,l){
			cin>>x;
			eddn(100+i*2-1,x,c,0);
		}
	}
	if(dinic()<K){
		cout<<-1<<endl;
	}
	else cout<<mincost<<endl;
}
