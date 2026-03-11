/*
 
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
const int N=2e3+5;
const int INF=LLONG_MAX;
int n,m,num,bg,ed,nn;
int now[N],dis[N],head[N],ve[N];//ve数组记录下界网络中每个点的流差。 
struct edge{
	int to,next,cap;
}e[N*N*2];
inline void edd(int x,int y,int c){
	e[++num].next=head[x],e[num].to=y,e[num].cap=c,head[x]=num;
}
inline int bfs(){
	queue<int > q;
	fill(dis,dis+nn+1,0);
	q.push(bg);
	dis[bg]=1;
	now[bg]=head[bg];
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&!dis[to]){
				dis[to]=dis[u]+1;
				now[to]=head[to];
				q.push(to);
				if(to==ed) return 1;
			}
		}
	}
	return dis[ed];
}
inline int dfs(int u,int sum){
	if(u==ed) return sum;
	int v=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(e[i].cap&&dis[to]==dis[u]+1){
			int x=dfs(to,min(sum,e[i].cap));
			if(!x) dis[to]=0;
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			v+=x;
		}
	}
	return v;
}
inline int dinic()
{
	int ans=0;
	while(bfs()){
		ans+=dfs(bg,INF);
	}
	return ans;
}
signed main()
{
	int tt=1,x,c,d,l,r;
	while(cin>>n>>m){
		
		
		fill(head,head+n+m+4,0);
		fill(ve,ve+n+m+4,0);
		num=1;
		
		bg=1,ed=n+m+2,nn=n+m+2;
		rep(i,n+2,n+m+1){
			cin>>x;
			edd(i,ed,INF-x),edd(ed,i,0); 
			ve[i]-=x;
			ve[ed]+=x;
			
		}
		rep(i,2,n+1){
			cin>>c>>d;
			edd(1,i,d),edd(i,1,0);
			rep(j,1,c){
				cin>>x>>l>>r;
				edd(i,x+n+2,r-l),edd(x+n+2,i,0);
				ve[i]-=l;
				ve[x+n+2]+=l;
			}
		}
		
		bg=0,ed=n+m+3,nn=n+m+3;//取0和n+m+3为超级源汇点 
		int res=0;//记录附加边在超级源汇点上是否能满流。 
		rep(i,1,nn-1){
			if(ve[i]>0) edd(0,i,ve[i]),edd(i,0,0),res+=ve[i];
			else if(ve[i]<0) edd(i,ed,-ve[i]),edd(ed,i,0);
		}
		edd(n+m+2,1,INF),edd(1,n+m+2,0);//给初始源汇点连边，使初始图变为无源汇上下界可行流问题。 
		if(dinic()<res){
			cout<<"-1"<<endl;
		}
		else{
			bg=1,ed=n+m+2,nn=n+m+2;
			res=e[num].cap;//初始源汇点连边的流量即可行流流量。 
			e[num].cap=e[num-1].cap=0;//删边 
			cout<<res+dinic()<<endl;//榨干残量网络 
		}
		cout<<endl;
	}
}
