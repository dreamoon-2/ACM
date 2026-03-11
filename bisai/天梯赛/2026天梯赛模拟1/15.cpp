#include<bits/stdc++.h>
#define int long long
#define ls t<<1
#define rs t<<1|1
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
struct seg{
	int mn,t;
}tr[N<<2];
int a[N],b[N];
inline void up(int t){
	tr[t]=(tr[ls].mn<tr[rs].mn)?tr[ls]:tr[rs];
}
inline void build(int t,int l,int r){
	if(l==r){
		tr[t].mn=a[l];
		tr[t].t=l;
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t);
}
inline seg query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		return tr[t];
	}
	int mn=1e9,mid=l+r>>1,k=0;
	seg x;
	if(ql<=mid){
		x=query(ls,l,mid,ql,qr);
		if(x.mn<mn){
			mn=x.mn;
			k=x.t;
		}
	}
	if(qr>mid){
		x=query(rs,mid+1,r,ql,qr);
		if(x.mn<=mn){
			mn=x.mn;
			k=x.t;
		}
	}
	return (seg){mn,k};
}
int ans[N];
signed main()
{
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
	}
	build(1,1,n);
	rep(i,1,n){
		cin>>b[i];
	}
	int l=1,r=n;
	dep(i,n,1){
		int mn=0;
		l=1;
		while(l+i-1<=r){
			//cout<<l<<' '<<l+i-1<<endl;
			seg x=query(1,1,n,l,l+i-1);
			mn=max(mn,x.mn);//cout<<mn<<endl;
			l=x.t+1;
		}
		if(mn>=b[i]) ans[i]=1;
		
	}
	rep(i,1,n) cout<<ans[i];
}








