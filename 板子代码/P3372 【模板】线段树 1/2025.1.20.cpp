#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct tr{
	int l,r,mid;
	ll s,b;
}a[100005<<2];
ll s[100005];
inline int sl(int x){
	return x<<1;
}
inline int sr(int x){
	return x<<1|1;
}
inline void up(int t){
	a[t].s=a[sl(t)].s+a[sr(t)].s;
}
inline void build(int l,int r,int t){//建树 
	a[t].l=l;a[t].r=r;
	if(l==r){
		a[t].s=s[l];
		return ;
	}
	a[t].mid=(l+r)>>1;
	build(l,a[t].mid,sl(t));
	build(a[t].mid+1,r,sr(t));
	up(t);
}
inline void down(int t){//懒标记下传 
	a[sl(t)].s+=(a[t].mid-a[t].l+1)*a[t].b;
	a[sl(t)].b+=a[t].b;
	a[sr(t)].s+=(a[t].r-a[t].mid)*a[t].b;
	a[sr(t)].b+=a[t].b;
	a[t].b=0;
}
inline void update(int l,int r,int t,ll k){
	if(a[t].l>=l&&a[t].r<=r){
		a[t].s+=(a[t].r-a[t].l+1)*k;
		a[t].b+=k;
		return ;
	}
	down(t);
	if(l<=a[t].mid){
		update(l,r,sl(t),k);
	}
	if(r>a[t].mid){
		update(l,r,sr(t),k);
	}
	up(t);
}
inline ll summ(int l,int r,int t){
	if(a[t].l>=l&&a[t].r<=r){
		return a[t].s;
	}
	ll s=0;
	down(t);
	if(l<=a[t].mid){
		s+=summ(l,r,sl(t));
	}
	if(r>a[t].mid){
		s+=summ(l,r,sr(t));
	}
	return s;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,l,r;
	ll x;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i];
	}
	build(1,n,1);
	while(m--){
		cin>>x;
		if(x==1){
			cin>>l>>r>>x;
			update(l,r,1,x);
		}
		else{
			cin>>l>>r;
			cout<<summ(l,r,1)<<endl;
		}
	}
	return 0;
}
