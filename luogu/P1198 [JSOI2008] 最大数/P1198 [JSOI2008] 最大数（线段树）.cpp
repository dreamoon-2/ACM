#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,pos;
ll mod,k;
struct segmentree{
	int l,r,mid;
	ll v;
}a[800005];
inline int sl(int x){
	return x<<1;
}
inline int sr(int x){
	return x<<1|1;
}
inline void update(int t,int l,int r,ll x,int pos){
	//cout<<l<<' '<<pos<<endl;
	a[t].l=l;
	a[t].r=r;
	if(l==r&&l==pos){
		a[t].v=(x+k)%mod;
		return ;
	}
	a[t].mid=(l+r)>>1;
	if(pos<=a[t].mid)
	update(sl(t),l,a[t].mid,x,pos);
	if(a[t].mid<pos)
	update(sr(t),a[t].mid+1,r,x,pos);
	a[t].v=max(a[sl(t)].v,a[sr(t)].v);
	
}
inline ll find(int t,int l,int r){
	if(a[t].l>=l&&a[t].r<=r){
		return a[t].v;
	}
	ll s=-((1<<63)-1);
	if(l<=a[t].mid){
		s=max(s,find(sl(t),l,r));
	}
	if(a[t].mid<r){
		s=max(s,find(sr(t),l,r));
	}
	return s;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	char c;
	int x,t;
	cin>>n>>mod;
	for(int i=1;i<=n;i++){
		cin>>c>>x;
		if(c=='A'){
			update(1,1,n,x,++pos);
		}
		else{
			k=find(1,pos-x+1,pos);
			cout<<k<<endl;
		}
	}
	return 0;
}
