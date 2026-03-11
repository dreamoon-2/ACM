#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=300+5;
const int INF=LLONG_MAX;
int n,m,num=1,bg,ed,nn;
int head[N],dis[N],b[N],now[N],ve[N];
struct edge{
	int next,to,cap;
}e[N*N*2];
inline void eddn(int x,int y,int c){
	e[++num]=(edge){head[x],y,c},head[x]=num;
	e[++num]=(edge){head[y],x,0},head[y]=num;
}
inline int bfs()
{
	queue<int > q;
	fill(dis,dis+nn+1,0);
	dis[bg]=1;
	now[bg]=head[bg];
	q.push(bg);
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&!dis[to]){
				now[to]=head[to];
				dis[to]=dis[u]+1;
				q.push(to);
				if(to==ed) return 1;
			}
		}
	}
	return 0;
}
inline int dfs(int u,int sum)
{
	if(u==ed) return sum;
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(e[i].cap&&dis[to]==dis[u]+1){
			int x=dfs(to,min(sum,e[i].cap));
			if(!x) dis[to]=0;
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
		}
	}
	return res;
}
inline int dinic()
{
	int x=0;
	while(bfs()){
		x+=dfs(bg,INF);
	}
	return x;
}
signed main(){
	int x,y;
	cin>>n>>m;
	bg=0,ed=n*2+1,nn=n*2+1;
	rep(i,1,n){
		eddn(0,i,1);
		eddn(i+n,ed,1);
		eddn(i,i+n,0);
		ve[i]--;
		ve[i+n]++;
	}
	rep(i,1,m){
		cin>>x>>y;
		eddn(x+n,y,1);
	}
	bg=n*2+2,ed=n*2+3,nn=n*2+3;
	rep(i,1,n*2){
		if(ve[i]>0) eddn(bg,i,ve[i]);
		else if(ve[i]<0) eddn(i,ed,-ve[i]);
	}
	eddn(n*2+1,0,INF);
	int res=dinic();
	ed=0,bg=n*2+1,nn=n*2+1;
	res=e[num].cap;
	e[num].cap=e[num-1].cap=0;
	res-=dinic();
	bg=0,ed=2*n+1; 
	for(int j=head[0];j;j=e[j].next){
		int u=e[j].to;
		if(!e[j].cap&&u!=ed){
			while(u!=ed){
				cout<<u<<' ';
				for(int i=head[u+n];i;i=e[i].next){
					if(!e[i].cap&&e[i].to!=u){
						u=e[i].to;
						break;
					}
				}
			}
			cout<<endl;
		}
	}
	cout<<res<<endl;
	/*rep(i,0,n*2+1){
		for(int j=head[i];j;j=e[j].next){
			cout<<i<<' '<<e[j].to<<' '<<e[j].cap<<endl;
		}
	}*/
	
}
