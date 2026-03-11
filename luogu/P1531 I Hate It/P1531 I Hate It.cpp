#include<bits/stdc++.h>
using namespace std;
int d[200005];
struct segmentree{
	int l,r,mid,v;
}a[200005<<2];
inline int sl(int x){
	return x<<1;
}
inline int sr(int x){
	return x<<1|1;
}
inline void up(int t){
	a[t].v=max(a[sl(t)].v,a[sr(t)].v);
}
inline void build(int l,int r,int t){
	a[t].l=l;
	a[t].r=r;
	if(l==r){
		a[t].v=d[l];
		return ;
	}
	a[t].mid=(l+r)/2;
	build(l,a[t].mid,sl(t));
	build(a[t].mid+1,r,sr(t));
	up(t);
}
inline void update(int t,int k,int x){
	if(a[t].l==a[t].r&&a[t].l==k){
		a[t].v=max(a[t].v,x);
		return ;
	}
	if(k<=a[t].mid) update(sl(t),k,x);
	else update(sr(t),k,x);
	up(t);
}
inline int query(int l,int r,int t){
	if(a[t].l>=l&&a[t].r<=r){
		return a[t].v;
	}
	//cout<<t<<endl;
	int s=0;
	if(l<=a[t].mid)
	s=query(l,r,sl(t));
	if(r>a[t].mid)
	s=max(s,query(l,r,sr(t))); 
	return s;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,x,l,r,k,t;
	char c;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>d[i]; 
	}
	build(1,n,1);
	while(m--){
		cin>>c;
		if(c=='Q'){
			cin>>l>>r;
			cout<<query(l,r,1)<<endl;
		}
		else{
			cin>>k>>x;
			update(1,k,x);
		}
	}
	return 0;
}
