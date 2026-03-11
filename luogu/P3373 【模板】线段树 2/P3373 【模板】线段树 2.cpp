#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mod;
int n,m;
struct tree{
	int l,r,mid;
	long long val,add,mul;
}a[100005<<2];
ll s[100005];
inline int sl(int x){
	return x<<1;
}
inline int sr(int x){
	return x<<1|1;
}
inline void up(int t){
	a[t].val=(a[sl(t)].val+a[sr(t)].val)%mod;
}
inline void build(int l,int r,int t){
	a[t].l=l;
	a[t].r=r;
	a[t].add=0;
	a[t].mul=1;
	if(l==r){
		a[t].val=s[l];
		
		return ;
	}
	a[t].mid=(l+r)/2;
	build(l,a[t].mid,sl(t));
	build(a[t].mid+1,r,sr(t));
	up(t);
}
inline void down(int t){
	//cout<<a[t].l<<' '<<a[t].r<<' '<<a[t].mul<<endl;
	a[sl(t)].val=(a[sl(t)].val*a[t].mul+a[t].add*(a[t].mid-a[t].l+1))%mod;
	a[sr(t)].val=(a[sr(t)].val*a[t].mul+a[t].add*(a[t].r-a[t].mid))%mod;
	a[sl(t)].add=(a[sl(t)].add*a[t].mul+a[t].add)%mod;
	a[sr(t)].add=(a[sr(t)].add*a[t].mul+a[t].add)%mod;
	a[sl(t)].mul=a[sl(t)].mul*a[t].mul%mod;
	a[sr(t)].mul=a[sr(t)].mul*a[t].mul%mod;
	a[t].mul=1;
	a[t].add=0;
}
inline void update1(int l,int r,int t,ll k){
	if(a[t].l>=l&&a[t].r<=r){
		a[t].val=(a[t].val+(a[t].r-a[t].l+1)*k)%mod;
		a[t].add=(a[t].add+k)%mod;
		return ;
	}
	down(t);
	if(l<=a[t].mid)
	update1(l,r,sl(t),k);
	if(r>a[t].mid)
	update1(l,r,sr(t),k);
	up(t);
}
inline void update2(int l,int r,int t,ll k){
	if(a[t].l>=l&&a[t].r<=r){
		a[t].val=a[t].val*k%mod;
		a[t].add=a[t].add*k%mod;
		a[t].mul=a[t].mul*k%mod;
		return ; 
	}
	down(t);
	if(l<=a[t].mid)
	update2(l,r,sl(t),k);
	if(r>a[t].mid)
	update2(l,r,sr(t),k);
	up(t);
}
inline ll summ(int l,int r,int t){
	if(a[t].l>=l&&a[t].r<=r){
		return a[t].val;
	}
	down(t);
	ll sum=0;
	if(l<=a[t].mid){
		sum+=summ(l,r,sl(t));
	}
	if(r>a[t].mid){
		sum+=summ(l,r,sr(t));
	}
	return sum%mod; 
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,l,r,k;
	cin>>n>>m>>mod;
	for(int i=1;i<=n;i++){
		cin>>s[i];
	}
	build(1,n,1);
	for(int i=1;i<=m;i++){
		cin>>x;
		if(x==1){
			cin>>l>>r>>k;
			update2(l,r,1,k);
		}
		else if(x==2){
			cin>>l>>r>>k;
			update1(l,r,1,k);
		}
		else {
			cin>>l>>r;
			cout<<summ(l,r,1)<<endl;
		}
	}
	return 0;
}
