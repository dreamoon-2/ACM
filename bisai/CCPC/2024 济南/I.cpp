#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++) 
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
int n,m,num,tot;
int head[N],dis[N],b[N],id[N],son[N],in[N];
vector<PII > ans;
struct edge{
	int to,next;
}e[N<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void dfs(int u,int fa){
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa) continue;
		son[u]++; 
		dfs(to,u);
	}
	int x,t=0;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa) continue;
		t++;
		if(t==2){
			t=0;
			ans.push_back(PII(id[to],id[x]));
		}
		x=to;
	}
	if(son[u]&1){
		id[u]=id[x];
	}
}
signed main(){
	int T,x,y;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			id[i]=i;
		}
		rep(i,1,n-1){
			cin>>x>>y;
			edd(x,y);
			edd(y,x);
			in[x]++;
			in[y]++;
		}
		int beg=0;
		rep(i,1,n){
			if(!(in[i]&1)) beg=i;
		}
		if(!beg){
			cout<<"-1"<<endl;
		}
		else{
			dfs(beg,0);
			if(id[beg]!=beg) ans.push_back(PII(beg,id[beg]));
			cout<<ans.size()<<endl;
			for(auto i : ans){
				cout<<i.fi<<' '<<i.se<<endl;
			}
		}
		ans.clear();
		fill(son+1,son+n+1,0);
		fill(in+1,in+n+1,0);
		fill(head+1,head+n+1,0);
		num=0;
	}
}

