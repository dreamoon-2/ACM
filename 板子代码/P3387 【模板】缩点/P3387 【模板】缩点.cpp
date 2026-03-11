#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=1e5+5;
const int M=1e5+5;
int num,n,m,tot;
int a[N],b[N],head[N],dfn[N],low[N],in[N],ans[N],tp[N];
//dfn[u]:节点u的搜索次序 
//low[u]:节点u的子树中通过一条非树边可以回到的最早节点的次序 
//因为是只通过一条非树边,所以不能将low[u]视为节点u在其强连通分量中的缩点，所以要开tp[]在回溯到无返祖路径的节点时将此点作为栈中所有节点的缩点。 
//举例：3点双向图的debug结果为low:1 1 2;tp:1 1 1 

stack<int > st;
PII ed[M];
queue<int >q;
struct edge{
	int to,next,v;
}e[M];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void tarjan(int u){
	st.push(u);
	low[u]=dfn[u]=++tot;
	b[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(!dfn[to]){
			tarjan(to);
			low[u]=min(low[u],low[to]);
		}
		else if(b[to]){
			low[u]=min(low[u],dfn[to]);
		}
	}
	if(low[u]==dfn[u]){
		while(!st.empty()){
			int x=st.top();
			st.pop();
			tp[x]=u;
			b[x]=0;//有向图中tarjan需要b标记是否经过 ，无向图中不需要 
			if(x==u) break;
			a[u]+=a[x];
		}
	}
//	cout<<u<<' '<<dfn[u]<<' '<<low[u]<<' '<<tp[u]<<endl; 
}
inline int topo(){
	rep(i,1,n){
		ans[i]=a[i];
		if(tp[i]==i&&!in[i]) q.push(i);
	}
	
	while(!q.empty()){
		int u=q.front();
		q.pop();
		//cout<<u<<endl; 
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			ans[to]=max(ans[to],ans[u]+a[to]);
			in[to]--;
			if(!in[to]) q.push(to);
		}
	}
	int anss=0;
	rep(i,1,n){
		anss=max(anss,ans[i]);
	}
	return anss;
}
signed main()
{
	/*ios::sync_with_std(false);
	cin.tie(0);*/
	int x,y;
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	rep(i,1,m){
		cin>>x>>y;
		ed[i]=PII(x,y);
		edd(x,y);
	}
	rep(i,1,n){
		if(!dfn[i]){
			tarjan(i);
		}
	}
	
	num=0;
	fill(head+1,head+n+1,0); 
	rep(i,1,m){
		x=tp[ed[i].fi],y=tp[ed[i].se];
		if(x!=y){
			edd(x,y);
			in[y]++;
		}
	}
	/*rep(i,1,n){
		cout<<dfn[i]<<' ';
	} 
	cout<<endl;
	for(int i=1;i<=n;i++){
		cout<<low[i]<<' ';
	}
	cout<<endl;
	rep(i,1,n){
		cout<<tp[i]<<' ';
	}
	cout<<endl;*/
	cout<<topo()<<endl;
	
}
