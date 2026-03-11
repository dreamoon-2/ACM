#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
ll n,m,T,b[N];
struct segmentree{
	ll mn,mx;
}a[N<<2]; 
inline void up(int t){
	a[t].mn=min(a[ls].mn,a[rs].mn);
	a[t].mx=max(a[ls].mx,a[rs].mx);
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t].mn=a[t].mx=b[l];
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t);
}
inline int query_min(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		return a[t].mn;
	}
	int mid=l+r>>1,x=1e9;
	if(ql<=mid)
	x=query_min(ls,l,mid,ql,qr);
	if(qr>mid)
	x=min(x,query_min(rs,mid+1,r,ql,qr));
	up(t);
	return x;
} 
inline ll query_max(int t,int l,int r,int ql,int qr){
	//cout<<t<<' '<<l<<' '<<r<<' '<<a[t].mx<<' '<<ql<<' '<<qr<<endl; 
	if(ql<=l&&r<=qr){
		return a[t].mx;
	}
	ll mid=l+r>>1,x=1e9;
	if(ql<=mid)
	x=query_max(ls,l,mid,ql,qr);
	if(qr>mid)
	x=max(x,query_max(rs,mid+1,r,ql,qr));
	up(t);
	return x;
} 
int main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	ll x,y,v,l,r,t,sum;
	cin>>T;
	while(T--){
		cin>>n;
		fill(b,b+1+n,0);
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		build(1,1,n);
		sum=0;
		for(int i=n;i>1;i--){
			sum+=b[i];
			int mx=query_max(1,1,n,1,i-1),mn=b[i];
			if(mx>mn){
				cout<<sum+mx-mn<<' '/*<<mx<<' '<<mn<<endl*/;
			}
			else cout<<sum<<' ';
		}
		cout<<sum+b[1]<<endl;
	} 
	return 0;
 } 
