#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=4e6+5;
const int M=4e6+5;
int n,m,tot,pd,cnt;//cnt用于SCC编号（不能用dfn[tp[i]]代替比较大小，dfn标号在图中的位置会因扫图起始点位置改变而改变） 
int low[N],dfn[N],b[N],tp[N];//tp用于记录所在SCC的编号 
struct graph{
	int num,head[N];
	struct edge{
		int to,next;
	}e[M<<1];	
	inline void edd(int x,int y){
		e[++num].next=head[x];
		e[num].to=y;
		head[x]=num;
	}
}g,G;
stack<int > st;
inline void tarjan(int u,int fa){
	low[u]=dfn[u]=++tot;
	st.push(u);
	b[u]=1;
	for(int i=g.head[u];i;i=g.e[i].next){
		int to=g.e[i].to;
		if(!dfn[to]){
			tarjan(to,u);
			low[u]=min(low[u],low[to]);
		}
		else if(b[to]) low[u]=min(low[u],dfn[to]);
	}
	if(low[u]==dfn[u]){
		++cnt;
		while(!st.empty()){
			int x=st.top();
			st.pop();
			tp[x]=cnt;
			b[x]=0;
			if(x==u) break;
		} 
	}
}
signed main()
{
	int x,y,k,v,xx,yy;
	cin>>n>>m;
	rep(i,1,m){
		cin>>x>>xx>>y>>yy;
		if(xx&&yy){
			g.edd(x,y+n);
			g.edd(y,x+n);
		}
		else if(xx&&(!yy)){
			g.edd(x,y);
			g.edd(y+n,x+n);
		}
		else if((!xx)&&yy){
			g.edd(x+n,y+n);
			g.edd(y,x);
		}
		else{
			g.edd(x+n,y);
			g.edd(y+n,x);
		}
	}
	cnt=0;
	rep(i,1,n*2){
		if(!dfn[i]){
			tarjan(i,i);
		}
	}
	rep(i,1,n){
		if(tp[i]==tp[i+n]) pd=1;
	}
	if(pd) cout<<"IMPOSSIBLE"<<endl;
	else{
		cout<<"POSSIBLE"<<endl;
		rep(i,1,n){
			cout<<(tp[i]<tp[i+n]?'0':'1')<<' ';//SCC编号相当于反拓扑序 
		}
	}
}
