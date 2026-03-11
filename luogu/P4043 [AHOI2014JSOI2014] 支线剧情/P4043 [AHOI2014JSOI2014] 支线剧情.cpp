/*
有源汇点上下界最小费用可行流 
跑完一遍dinic找到可行流后就是最小费用，不用删边再反跑一遍dinic
如果删边再反跑一遍可以求最小费用最大流。 
*/
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair <int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=300+5;
const int INF=LLONG_MAX;
int n,m,num,bg,ed,nn,mincost,ct;
int now[N],dis[N],head[N],ve[N],b[N];//ve数组记录下界网络中每个点的流差。 
struct edge{
	int next,to,cap,v;
}e[N*N*2];
inline void edd(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
}
inline int spfa()
{
	queue<int > q;
	fill(dis,dis+nn+1,INF);
	q.push(bg);
	dis[bg]=0;
	now[bg]=head[bg];
	b[bg]=1;
	while(!q.empty()){
		int u=q.front();
		q.pop();
		b[u]=0;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&dis[u]+e[i].v<dis[to]){
				now[to]=head[to];
				dis[to]=dis[u]+e[i].v;
				if(!b[to]){
					q.push(to);
					b[to]=1;
				}
			}
		}
	} 
	return dis[ed]!=INF;
}
inline int dfs(int u,int sum)
{
	if(u==ed) return sum;
	int v=0;
	b[u]=1;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(e[i].cap&&dis[to]==dis[u]+e[i].v&&!b[to]){//别把e[i].v敲成e[i].to了 
			int x=dfs(to,min(sum,e[i].cap));
			if(!x) dis[to]=INF;
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			v+=x;
			mincost+=x*e[i].v;
		}
	}
	b[u]=0; 
	return v;
}
inline void dinic()
{
	int ans=0;
	while(spfa()){
		ans+=dfs(bg,INF);
	}
	return ;
}
signed main()
{
	int x,c,k,t,v;
	cin>>n;
	num=1; 
	bg=1,ed=n+1,nn=n+1;
	rep(i,1,n){
		cin>>k;
		rep(j,1,k){
			cin>>t>>v;
			edd(i,t,INF-1,v),edd(t,i,0,-v); 
			ve[i]--,ve[t]++;
			mincost+=v;
		}
	//	if(!k) edd(i,ed,INF,0),edd(ed,i,0,0);
	}
	rep(i,2,n) edd(i,ed,INF,0),edd(ed,i,0,0);
	bg=0,ed=n+2,nn=n+2;
	int res=0;
	rep(j,1,n+1){
		if(ve[j]>0) edd(0,j,ve[j],0),edd(j,0,0,0),res+=ve[j];
		else if(ve[j]<0) edd(j,ed,-ve[j],0),edd(ed,j,0,0);
	}
	edd(n+1,1,INF,0),edd(1,n+1,0,0);
	dinic();
	cout<<mincost<<endl;
}
