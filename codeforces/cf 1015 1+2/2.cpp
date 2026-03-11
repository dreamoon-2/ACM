#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
int n;
ll a[800020],b[200005];
inline ll gcd(ll x,ll y) {
	return y?gcd(y, x%y):x;
}
inline void up(int t){
	a[t]=gcd(a[ls],a[rs]);
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t]=b[l];
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t);
}
inline ll query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		return a[t];
	}
	int mid=l+r>>1;
	ll x=0;
	if(ql<=mid&&qr>mid) return gcd(query(ls,l,mid,ql,qr),query(rs,mid+1,r,ql,qr));
	else if(qr>mid) return query(rs,mid+1,r,ql,qr);
	else if(ql>mid) return query(ls,l,mid,ql,qr);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	ll T,x,k,t;
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++)
		cin>>b[i];
		build(1,1,n);
		x=1e18+5;
		k=0;
		for(int i=1;i<n;i++){
			x=min(x,b[i]);
			if(x==query(1,1,n,i+1,n)) {
				cout<<x<<' '<<i<<' '<<query(1,1,n,i+1,n)<<endl;
				k=1;
				break;
			}
		}
		fill(a,a+4*n+1,0);
		cout<<(k?"Yes":"No")<<endl;
	}
	return 0;
}
