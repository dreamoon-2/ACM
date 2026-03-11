#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
const int M=2e6+5;
int n,m,tot;
int low[N],dfn[N],b[N];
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
}g;
stack<int > st;
vector< vector<int > > BCC;
inline void tarjan(int u,int fa){
	low[u]=dfn[u]=++tot;
	st.push(u);
	for(int i=g.head[u];i;i=g.e[i].next){
		int to=g.e[i].to;
		if(!dfn[to]){
			tarjan(to,u);
			low[u]=min(low[u],low[to]);
			if(low[to]>=dfn[u]){
				vector<int > xb;
				xb.push_back(u);
				xb.push_back(to);
				while(st.top()!=to){
					xb.push_back(st.top());
					st.pop();
				}
				st.pop();
				BCC.push_back(xb);
			}
		}
		else if(to!=fa) low[u]=min(low[u],dfn[to]);
	}
	if(u==fa&&!g.head[u]) BCC.push_back({u});//特判单点 
}
signed main()
{
	int x,y,k,v;
	cin>>n>>m;
	rep(i,1,m){
		cin>>x>>y;
		if(x==y) continue;//考虑自环 
		g.edd(x,y);
		g.edd(y,x);
	}
	rep(i,1,n){
		if(!dfn[i]){
			tarjan(i,i);
			st.pop();
		}
	}
	cout<<BCC.size()<<endl;
	for(auto xb : BCC){
		cout<<xb.size();
		for(auto x : xb) cout<<' '<<x;
		cout<<endl;
	}
}
