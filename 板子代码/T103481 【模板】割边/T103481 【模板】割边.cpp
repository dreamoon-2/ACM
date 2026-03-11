//仅使用无重边的无向图 
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(Int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
const int M=3e5+5;
int n,m,num,tot;
int head[N],b[N],low[N],dis[N],dfn[N],ans;
struct edge{
	int to,nxt;
}e[N<<1];
inline void edd(int x,int y){
	e[++num].nxt=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void inite(){
	num=0;
	fill(head,head+n+1,0);
}
inline void tarjan(int u,int fa){
	dfn[u]=low[u]=++tot;
	b[u]=1;
	int child=0;
	for(int i=head[u];i;i=e[i].nxt){
		int to=e[i].to;
		if(!dfn[to]){
			child++;
			tarjan(to,u);
			if(low[to]>dfn[u]){ 
				ans++;
			}
			low[u]=min(low[u],low[to]);
		}
		else if(to!=fa) low[u]=min(low[u],dfn[to]);//第二个用dfn不能用Low 
	}
}
signed main()
{
	int x,y;
	cin>>n>>m;
	rep(i,1,m){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	rep(i,1,n){
		if(!dfn[i]) tarjan(i,i);
	}
	cout<<ans<<endl;
}

