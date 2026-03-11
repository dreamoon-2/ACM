/*当我们向下经过一条 轻边 时，所在子树的大小至少会除以二。
因此，对于树上的任意一条路径，把它拆分成从 LCA 分别向两边往下走，
分别最多走 O(log n) 次，因此，树上的每条路径都可以被拆分成不超过 O(log n) 条重链。*/

#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define PII pair<int,  int >
#define dbg(x) cout<<#x<<' '<<x<<endl
 
#define segdd(t) t?t:(tr.push_back((seg){}),t=tr.size()-1)
using namespace std;
const int N=1e5+5;
const int M=1e5+5;
ll fa[N],dep[N],siz[N],mson[N],top[N],id[N],rnk[N];//父亲，深度，大小，重儿子，重链顶端，dfs序标记，序中对应的节点 
ll a[N],head[N];
ll num,n,m,tot,mod;
//边 
struct edge{
	int v,to,next;
}e[N<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
//线段树 
struct seg{
	int ls,rs;
	ll sum,tag;
};
vector<seg > tr;
inline void up(int t){
	tr[t].sum=tr[tr[t].ls].sum+tr[tr[t].rs].sum;
	tr[t].sum%=mod;
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	tr[tr[t].ls].sum=(tr[tr[t].ls].sum+tr[t].tag*(mid-l+1))%mod;
	tr[tr[t].ls].tag=(tr[tr[t].ls].tag+tr[t].tag)%mod;
	tr[tr[t].rs].sum=(tr[tr[t].rs].sum+tr[t].tag*(r-mid))%mod;
	tr[tr[t].rs].tag=(tr[tr[t].rs].tag+tr[t].tag)%mod;
	tr[t].tag=0;
}
inline void build(int t,int l,int r){
	if(l==r){
		tr[t].sum=a[rnk[l]]%mod;//注意这里赋值的是dfs序中对应点的值 
		return  ;
	}
	int mid=l+r>>1;
	build(segdd(tr[t].ls),l,mid);
	build(segdd(tr[t].rs),mid+1,r);
	up(t);
}
inline void update(int t,int l,int r,int ql,int qr,ll x){
	if(ql<=l&&r<=qr){
		tr[t].sum=(tr[t].sum+x*(r-l+1))%mod;
		tr[t].tag=(tr[t].tag+x)%mod;
		return  ;
	}
	int mid=l+r>>1;
	if(tr[t].tag) down(t,l,r);
	if(ql<=mid)
	update(tr[t].ls,l,mid,ql,qr,x);
	if(mid<qr)
	update(tr[t].rs,mid+1,r,ql,qr,x);
	up(t);
}
inline ll query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		return tr[t].sum%mod;
	}
	int mid=l+r>>1;
	ll x=0;
	if(tr[t].tag) down(t,l,r);
	if(ql<=mid)
	x+=query(tr[t].ls,l,mid,ql,qr);
	if(mid<qr)
	x+=query(tr[t].rs,mid+1,r,ql,qr);
	return x%mod;
}
//两遍dfs初始化标记
inline void dfs1(int u,int t){//fa,dep,siz,mson
	int to,sizx;
	fa[u]=t;
	dep[u]=dep[t]+1;
	siz[u]=1;
	
	sizx=0;
	for(int i=head[u];i;i=e[i].next){
		to=e[i].to;
		if(fa[u]==to) continue;
		dfs1(to,u);
		siz[u]+=siz[to];
		if(siz[to]>sizx) sizx=siz[to],mson[u]=to;
	}
}
inline void dfs2(int u,int t){//id,rnk,top,btm
	int to;
	id[u]=++tot;
	rnk[tot]=u;
	top[u]=t;
	
	if(!mson[u]) return ;
	dfs2(mson[u],t);
	for(int i=head[u];i;i=e[i].next){
		to=e[i].to;
		if(fa[u]==to||mson[u]==to) continue;
		dfs2(to,to);//！！！每一个轻儿子顶端是自己！！！ 
	}
}
//开始操作 
inline void updpath(int x,int y,ll v){
	int fx=top[x],fy=top[y];
	while(fx!=fy){
		if(dep[fy]>dep[fx]) swap(fx,fy),swap(x,y);//令x为更深的进行上跳 
		update(1,1,n,id[fx],id[x],v);
		x=fa[fx];//走轻边继续循环 
		fx=top[x];
	}
	if(dep[y]>dep[x]) swap(x,y);
	update(1,1,n,id[y],id[x],v);
}
inline ll qpath(int x,int y){
	ll sum=0,fx=top[x],fy=top[y];
	while(fx!=fy){
		if(dep[fy]>dep[fx]) swap(fx,fy),swap(x,y);
		sum=(sum+query(1,1,n,id[fx],id[x]))%mod;
		x=fa[fx];
		fx=top[x];
	}
	if(dep[y]>dep[x]) swap(x,y);
	return (sum+query(1,1,n,id[y],id[x]))%mod;
}
inline void updchild(int u,int v){
	update(1,1,n,id[u],id[u]+siz[u]-1,v);
}
inline ll qchild(int u){
	return query(1,1,n,id[u],id[u]+siz[u]-1);
}
//初始化 
inline void coco(int rt){
	
	dfs1(rt,rt);//根的父亲节点设置为自己即可 
	dfs2(rt,rt);
	int root=0;//初始化时动态开点需要覆盖零点和占一个假根
	segdd(root); 
	root=0;
	build(segdd(root),1,n);
}
/*dbg
inline void fdbg(int t,int l,int r){
	
	if(l==r){
		return  ;
	}
	down(t,l,r);
	cout<<l<<' '<<r<<' '<<tr[t].sum<<' '<<tr[t].tag<<endl;
	int mid=l+r>>1;
	
	fdbg(tr[t].ls,l,mid);
	fdbg(tr[t].rs,mid+1,r);
}*/
//主程序
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll x,l,r,k,v,rt,op,y;
	cin>>n>>m>>rt>>mod;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n-1){
		cin>>x>>y;
		edd(x,y,1);
		edd(y,x,1);
	}
	coco(rt);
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
		else if(op==4){
			cin>>x;
			cout<<qchild(x)<<endl; 
		}
	}
	return 0;
 } 

