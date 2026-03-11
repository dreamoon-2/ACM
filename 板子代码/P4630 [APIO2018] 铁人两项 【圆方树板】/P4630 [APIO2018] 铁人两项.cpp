#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;//圆方树两倍空间 
const int M=4e5+5;
int n,m,tot,cnt,num;//tot用于tarjan标记dfs序，cnt统计圆方树，num统计一个连通图内有多少点 
int dfn[N],low[N],wgh[N],siz[N],b[N],ans;
stack<int > st;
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
vector<PII > edg(M);
inline void tarjan(int u,int fa){//tarjan求点双建圆方树 
	dfn[u]=low[u]=++tot;
	st.push(u);
	num++;
	//cout<<u<<' '<<fa<<endl;
	for(int i=g.head[u];i;i=g.e[i].next){
		int to=g.e[i].to;
		if(!dfn[to]){
			tarjan(to,u);
			low[u]=min(low[to],low[u]);
			if(low[to]>=dfn[u]){
				wgh[++cnt]++;
				G.edd(cnt,u);
				G.edd(u,cnt);
				wgh[cnt]++;
				G.edd(cnt,to);
				G.edd(to,cnt);
				while(st.top()!=to){
//注意出栈条件为栈顶为to而非u,栈中to和u之间可能有返祖儿子未处理。 
					 wgh[cnt]++;
					 G.edd(cnt,st.top());
					 G.edd(st.top(),cnt);
					 st.pop();
				}
				st.pop();
			}
		}
		else if(to!=fa) low[u]=min(low[u],dfn[to]);
	}
}
inline void dfs(int u,int fa){//统计答案 
	siz[u]=(u<=n);
	b[u]=1;
	for(int i=G.head[u];i;i=G.e[i].next){
		int to=G.e[i].to;
		if(to==fa) continue;
		dfs(to,u);
		ans+=2ll*wgh[u]*siz[u]*siz[to];
		siz[u]+=siz[to];
	}
	ans+=2ll*wgh[u]*siz[u]*(num-siz[u]);//图不保证全部连通，不能直接用n-siz[u] 
}
signed main()
{
	int x,y,k,v;
	cin>>n>>m;
	rep(i,1,m){
		cin>>x>>y;
		edg[i]=PII(x,y);
		g.edd(x,y);
		g.edd(y,x);
	}
	fill(wgh+1,wgh+n+1,-1);
	cnt=n;
	rep(i,1,n){
		if(!dfn[i]){
			num=0;
			tarjan(i,i);
			st.pop();//清空栈后根会残留，类比求割点 
			dfs(i,i);
		}
	}
	cout<<ans<<endl;
}
