#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=600+5;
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
	int x,y,res=0;
	cin>>n>>m;
	bg=0,ed=n+m+1,nn=n+m+1;
	rep(i,1,n){
		rep(j,n+1,n+m){
			eddn(i,j,1);
		}
	}
	rep(i,1,n){
		cin>>x;
		eddn(0,i,x);
		res+=x;
	}
	rep(j,1,m){
		cin>>x;
		eddn(j+n,ed,x);
	}
	if(dinic()<res){
		cout<<0<<endl;
	}
	else{
		cout<<1<<endl;
		rep(i,1,n){
			for(int j=head[i];j;j=e[j].next){
				if(!e[j].cap) cout<<e[j].to-n<<' ';
			}
			cout<<endl;
		}
	}
}
