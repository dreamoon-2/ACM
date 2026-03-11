#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair <int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5;
int n,m,num;
int head[N],b[N],f[N],dis[N];
vector< int > ans;
struct edge{
	int v,to,next;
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
		dis[to]=dis[u]+1;
		dfs(to,u);
	}
}
inline int fpath(int u,int fa,int end){
	ans.push_back(u);
	if(u==end) return 1;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa) continue;
		if(fpath(to,u,end)) return 1;
	}
	ans.pop_back();
	return 0;
}
signed main()
{
	
	int x,y,T,k;
	cin>>T;
	while(T--){
		cin>>n;
		num=0;
		ans.clear();
		fill(head+1,head+n+1,0);
		rep(i,1,n-1){
			cin>>x>>y;
			edd(x,y);
			edd(y,x);
		}
		fill(dis+1,dis+n+1,0);
		
		dfs(1,1);
		int pos,maxn=0;
		rep(i,1,n){
			if(dis[i]>=maxn){
				maxn=dis[i];
				pos=i;
			}
		}
		x=pos;
		fill(dis+1,dis+n+1,0);
		dfs(x,x);
		
		maxn=0;
		rep(i,1,n){
			if(dis[i]>=maxn){
				maxn=dis[i];
				pos=i;
			}
		}
		y=pos;
		int pd=fpath(x,x,y);
		for(int i=1;i<ans.size()-1;i++){
			for(int j=head[ans[i]];j;j=e[j].next){
				int to=e[j].to;
				if(to!=ans[i-1]&&to!=ans[i+1]){
					cout<<ans[i-1]<<' '<<ans[i]<<' '<<to<<endl;
					pd=0;
					break;
				}
			}
			if(!pd) break;
		}
		if(pd) cout<<"-1"<<endl;
	}
	
}
