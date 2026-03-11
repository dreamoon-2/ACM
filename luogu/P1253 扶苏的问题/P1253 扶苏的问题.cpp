#include<bits/stdc++.h>
#define ll long long
#define add(t) t?t:(a.push_back((seg){0,0,0,0,0,0}),t=a.size()-1)
using namespace std;
ll b[1000005];
struct seg{
	ll ls,rs,v,add,tag,tag_v;
};
vector<seg > a;
inline void up(int t){
	a[t].v=max(a[a[t].ls].v,a[a[t].rs].v);
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	if(a[t].tag){
		a[a[t].ls].v=a[a[t].rs].v=a[t].tag_v;
		a[a[t].ls].tag_v=a[a[t].rs].tag_v=a[t].tag_v;
		a[a[t].ls].tag=a[a[t].rs].tag=1;
		a[t].tag=0;
		a[a[t].ls].add=a[a[t].rs].add=0; 
	}
	a[a[t].ls].v+=a[t].add;
	a[a[t].rs].v+=a[t].add;
	a[a[t].ls].add+=a[t].add;
	a[a[t].rs].add+=a[t].add;
	a[t].add=0;
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t].v=b[l];
		return ;
	}
	int mid=l+r>>1;
	build(add(a[t].ls),l,mid);
	build(add(a[t].rs),mid+1,r);
	up(t);
}
inline void update_tag(int t,int l,int r,int ql,int qr,int x){
	if(ql<=l&&r<=qr){
		a[t].v=x;
		a[t].tag=1;
		a[t].tag_v=x;
		a[t].add=0;
		return ;
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(ql<=mid) update_tag(add(a[t].ls),l,mid,ql,qr,x);
	if(qr>mid) update_tag(add(a[t].rs),mid+1,r,ql,qr,x);
	up(t);
}
inline void update_add(int t,int l,int r,int ql,int qr,int x){
	if(ql<=l&&r<=qr){
		a[t].v+=x;
		a[t].add+=x;
		return ;
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(ql<=mid) update_add(add(a[t].ls),l,mid,ql,qr,x);
	if(qr>mid) update_add(add(a[t].rs),mid+1,r,ql,qr,x);
	up(t);
}
inline ll query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		return a[t].v;
	}
	int mid=l+r>>1;
	ll ans=-1e18;
	down(t,l,r);
	if(ql<=mid) ans=query(add(a[t].ls),l,mid,ql,qr);
	if(qr>mid) ans=max(ans,query(add(a[t].rs),mid+1,r,ql,qr));
	up(t);
	return ans;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll n,m,l,r,root=1,x,t;
	cin>>n>>m;
	a.push_back((seg){0,0,0,0,0,0});
	a.push_back((seg){0,0,0,0,0,0});
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	build(root,1,n);
	for(int i=1;i<=m;i++){
		cin>>t>>l>>r;
		if(t==1){
			cin>>x;
			update_tag(root,1,n,l,r,x);
		}
		else if(t==2){
			cin>>x;
			update_add(root,1,n,l,r,x);
		}
		else{
			cout<<query(root,1,n,l,r)<<endl;
		}
	}
	return 0;
}
