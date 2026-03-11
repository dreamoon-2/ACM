#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
#define int long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)

using namespace std;
const int N=1e5+5;
const int M=1e5+5;
int n,m,num,head[N],a[N],root,tot,mod;
int fa[N],mson[N],id[N],dfn[N],siz[N],top[N],dep[N];
//
struct egde{
	int to,next;
}e[N<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
//
struct seg{
	int ls,rs,sum,tag;
};
vector<seg> tr;
inline void up(int t){
	tr[t].sum=tr[tr[t].ls].sum+tr[tr[t].rs].sum;
	tr[t].sum%=mod;
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	/*tr[tr[t].ls].sum+=tr[t].tag*(mid-l+1);
	tr[tr[t].ls].sum%=mod;
	tr[tr[t].rs].sum+=tr[t].tag*(r-mid);
	tr[tr[t].rs].sum%=mod;
	tr[tr[t].ls].tag+=tr[t].tag;
	tr[tr[t].ls].tag%=mod;
	tr[tr[t].rs].tag+=tr[t].tag;
	tr[tr[t].rs].tag%=mod;*/
	tr[tr[t].ls].sum=(tr[tr[t].ls].sum+tr[t].tag*(mid-l+1))%mod;
	tr[tr[t].ls].tag=(tr[tr[t].ls].tag+tr[t].tag)%mod;
	tr[tr[t].rs].sum=(tr[tr[t].rs].sum+tr[t].tag*(r-mid))%mod;
	tr[tr[t].rs].tag=(tr[tr[t].rs].tag+tr[t].tag)%mod;
	tr[t].tag=0;
}
inline void build(int t,int l,int r){
	if(l==r){
		tr[t].sum=a[dfn[l]]%mod;
		return ;
	}
	int mid=l+r>>1;
	build(segdd(tr[t].ls),l,mid);
	build(segdd(tr[t].rs),mid+1,r);
	up(t);
}
inline void update(int t,int l,int r,int ql,int qr,int x){
	if(ql<=l&&r<=qr){
		tr[t].tag=(tr[t].tag+x)%mod;
		tr[t].sum=(tr[t].sum+x*(r-l+1))%mod;
		return ;
	}
	int mid=l+r>>1;
	if(tr[t].tag) down(t,l,r);
	if(ql<=mid)
	update(tr[t].ls,l,mid,ql,qr,x);
	if(mid<qr)
	update(tr[t].rs,mid+1,r,ql,qr,x);
	up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		return tr[t].sum%mod;
	}
	if(tr[t].tag) down(t,l,r);
	int x,mid=l+r>>1;
	if(ql<=mid) x=query(tr[t].ls,l,mid,ql,qr);
	if(mid<qr) x+=query(tr[t].rs,mid+1,r,ql,qr);
	return x%mod;
}

inline void dfs1(int u,int t){
	int sizx=0;
	fa[u]=t;
	dep[u]=dep[t]+1;
	siz[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa[u]) continue;
		dfs1(to,u);
		siz[u]+=siz[to];
		if(siz[to]>sizx){
			mson[u]=to;
			sizx=siz[to];
		}
	}
	
}
inline void dfs2(int u,int t){
	int to;
	top[u]=t;
	id[u]=++tot;
	dfn[tot]=u;
	if(!mson[u]) return ;
	dfs2(mson[u],t);
	for(int i=head[u];i;i=e[i].next){
		to=e[i].to;
		if(to==mson[u]||to==fa[u]) continue;
		dfs2(to,to);
	}
}
//
inline void updpath(int x,int y,int v){
	int fx=top[x],fy=top[y];
	while(fx!=fy){
		if(dep[fy]>dep[fx]) swap(fx,fy),swap(x,y);
		update(1,1,n,id[fx],id[x],v);
		x=fa[fx];
		fx=top[x];
	}
	if(dep[y]>dep[x]) swap(x,y);
	update(1,1,n,id[y],id[x],v);
}
inline int qpath(int x,int y){
	int sum=0,fx=top[x],fy=top[y];
	while(fx!=fy){
		if(dep[fy]>dep[fx]) swap(fx,fy),swap(x,y);
		sum=(sum+query(1,1,n,id[fx],id[x]))%mod;
		x=fa[fx];
		fx=top[x];
	}
	if(dep[y]>dep[x]) swap(x,y);
	return (sum+query(1,1,n,id[y],id[x]))%mod;
}
inline void updchild(int x,int v){
	update(1,1,n,id[x],id[x]+siz[x]-1,v);
}
inline int qchild(int x){
	return query(1,1,n,id[x],id[x]+siz[x]-1);
}
//
inline void coco(){
	dfs1(root,root);
	dfs2(root,root);
	int frt=0;
	segdd(frt);
	frt=0;
	build(segdd(frt),1,n);
} 
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	cin>>n>>m>>root>>mod;
	int y,v,x,op;
	rep(i,1,n)
	cin>>a[i];
	rep(i,1,n-1){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	coco();
	rep(i,1,m){
		cin>>op;
		if(op==1){
			cin>>x>>y>>v;
			updpath(x,y,v);
		}
		else if(op==2){
			cin>>x>>y;
			cout<<qpath(x,y)<<endl;
		}
		else if(op==3){
			cin>>x>>v;
			updchild(x,v);
		}
		else{
			cin>>x;
			cout<<qchild(x)<<endl;
		}
	}
	return 0;
}

