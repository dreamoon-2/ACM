#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int MAXN=2e5+5;
int n,cnt=1,m;
struct segtree{
	int ls,rs,num,tag;
}a[MAXN<<4];
inline int add(int &t){
	return t?t:t=++cnt;
}
inline void up(int t){
	a[t].num=a[a[t].ls].num+a[a[t].rs].num;
	//cout<<'p'<<a[t].num<<endl;
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	a[a[t].ls].num=mid-l+1-a[a[t].ls].num;
	a[a[t].rs].num=r-mid-a[a[t].rs].num;
	a[a[t].ls].tag=a[a[t].ls].tag?0:1;
	a[a[t].rs].tag=a[a[t].rs].tag?0:1;
	a[t].tag=0;
}
inline void update(int t,int l,int r,int ul,int ur){
	int mid=l+r>>1;
	if(l>=ul&&r<=ur){
		a[t].num=r-l+1-a[t].num;
		a[t].tag=a[t].tag?0:1;
		return ;
	}
	if(a[t].tag) {
		add(a[t].ls);
		add(a[t].rs);
		down(t,l,r);
	}
	if(ul<=mid) update(add(a[t].ls),l,mid,ul,ur);
	if(ur>mid) update(add(a[t].rs),mid+1,r,ul,ur);
	up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
	if(!t) return 0;
	int mid=l+r>>1;
	if(l>=ql&&r<=qr){
		//cout<<'q'<<l<<' '<<r<<' '<<a[t].num<<' '<<a[t].tag<<endl;
		return a[t].num;
	}
	if(a[t].tag) {
		add(a[t].ls);
		add(a[t].rs);
		down(t,l,r);
	}
	int s=0;
	if(ql<=mid) s=query(a[t].ls,l,mid,ql,qr);
	if(qr>mid) s+=query(a[t].rs,mid+1,r,ql,qr);
	return s; 
} 
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,t,k,l,r,root=1;
	cin>>n>>m;
	while(m--){
		cin>>t>>l>>r;
		if(!t) update(root,1,n,l,r);
		else cout<<query(root,1,n,l,r)<<endl;
	}
	return 0;
}
