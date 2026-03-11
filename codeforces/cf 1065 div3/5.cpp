#include<bits/stdc++.h>
#define int long long
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair <int ,int >
#define fi first
#define se second
#define endl '\n'
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N=5e5+10; 
int n,m,cnt=1;
struct segmentree{
	int num;
}a[N<<4];
int ans;
inline void up(int t){
	a[t].num=a[ls].num+a[rs].num;
}
inline void modify(int t,int l,int r,int x){
	if(l==r&&l==x){
		a[t].num++;
		return ;
	}
	//cout<<t<<' '<<a[t].l<<' '<<a[t].r<<' '<<endl;
	int mid=l+r>>1;
	if(x<=mid){
		modify(ls,l,mid,x);
	}
	else modify(rs,mid+1,r,x);
	up(t);
}
inline ll query(int t,int l,int r,int ql,int qr){
	//cout<<t<<' '<<a[t].mid<<' '<<a[t].l<<' '<<a[t].r<<' '<<a[t].num<<endl;
	
	if(l>=ql&&r<=qr){
		
		return a[t].num;
	}
	int mid=l+r>>1;
	ll s=0;
	if(ql<=mid){
		s=query(ls,l,mid,ql,qr);
	}
	if(qr>mid){
		s+=query(rs,mid+1,r,ql,qr);
	}
	return s;
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t].num=0;
		return ;
	}
	a[t].num=0;
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
signed main()
{
	int x,k,t,T;
	t=1;
	cin>>T;
	while(T--){
		cin>>n;
		build(1,1,5e5);
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>x;
			modify(t,1,5e5,x);
			ans+=query(1,1,5e5,x+1,5e5);
		}
		if(n*(n-1)/2-ans>n-1) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
	
	
	return 0;
}
