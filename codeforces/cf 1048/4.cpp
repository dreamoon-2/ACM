#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N=5e5+5;
struct seg{
	int len,maxn,minn,rmax,lmin;
}tr[N<<2];
int a[N],cnt;
inline void up(int t,int l,int r){
	int mid=l+r>>1;
	if(tr[ls].len==3||tr[rs].len==3){
		tr[t].len=3;
		return ;
	}
	else if(tr[ls].len==1&&tr[rs].len==1){
		if(tr[ls].maxn>tr[rs].minn){
			tr[t].len=2;
			int pos=lower_bound(a+mid+1,a+r+1,tr[ls].maxn)-a;
			pos--;
			tr[t].rmax=a[pos];
			pos=lower_bound(a+l,a+mid+1,tr[rs].minn)-a;
			tr[t].lmin=a[pos];
		}
		else tr[t].len=1;
	}
	else if(tr[ls].len==2&&tr[rs].len==1){
		if(tr[ls].rmax>tr[rs].minn){
			tr[t].len=3;
		}
		else{
			tr[t].len=2;
			tr[t].lmin=tr[ls].lmin;
			if(tr[ls].maxn>tr[rs].minn){
				int pos=lower_bound(a+mid+1,a+r+1,tr[ls].maxn)-a;
				pos--;
				tr[t].rmax=a[pos];
			}
			else tr[t].rmax=tr[ls].rmax;
		}
	}
	else if(tr[ls].len==1&&tr[rs].len==2){
		if(tr[ls].maxn>tr[rs].lmin){
			tr[t].len=3;
		}
		else{
			tr[t].len=2;
			tr[t].rmax=tr[rs].rmax;
			if(tr[ls].maxn>tr[rs].minn){
				int pos=lower_bound(a+l,a+mid+1,tr[rs].minn)-a;
				tr[t].lmin=a[pos];
			}
			else tr[t].lmin=tr[rs].lmin;
		}
	}
	else if(tr[ls].len==2&&tr[rs].len==2){
		if(tr[ls].rmax>tr[rs].minn){
			tr[t].len=3;
		}
		if(tr[ls].maxn>tr[rs].lmin){
			tr[t].len=3;
		}
		else{
			tr[t].len=2;
			tr[t].lmin=tr[ls].lmin;
			tr[t].rmax=tr[rs].rmax;
		}
	}
	tr[t].maxn=max(tr[ls].maxn,tr[rs].maxn);
	tr[t].minn=min(tr[ls].minn,tr[rs].minn);
}
inline void build(int t,int l,int r){
	
	if(l==r){
		tr[t].maxn=tr[t].minn=a[l];
		tr[t].len=1;
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t,l,r);
}
inline seg query(int t,int l,int r,int ql,int qr){
	if(ql<=l&&r<=qr){
		//cout<<l<<' '<<r<<' '<<tr[t].len<<' '<<tr[t].maxn<<' '<<tr[t].minn<<' '<<tr[t].rmax<<' '<<tr[t].lmin<<endl;
		return tr[t];
	}
	int mid=l+r>>1;
	seg x,y;
	int pd=0;
	if(ql<=mid){
		pd++;
		x=query(ls,l,mid,ql,qr);
	}
	
	if(mid<qr){
		pd+=2;
		y=query(rs,mid+1,r,ql,qr);
	}
	//cout<<pd<<endl; 
	if(pd==1) return x;
	if(pd==2) return y;
	seg z;
	
	if(x.len==3||y.len==3){
		pd=1;
		z.len=3;
	}
	else if(x.len==1&&y.len==1){
		pd=2;
		if(x.maxn>y.minn){
			z.len=2;
			int pos=lower_bound(a+mid+1,a+r+1,x.maxn)-a;
			pos--;
			z.rmax=a[pos];
			pos=lower_bound(a+l,a+mid+1,y.minn)-a;
			z.lmin=a[pos];
		}
		else z.len=1;
	}
	else if(x.len==2&&y.len==1){
		pd=3;
		if(x.rmax>y.minn){
			z.len=3;
		}
		else{
			z.len=2;
			z.lmin=x.lmin;
			if(x.maxn>y.minn){
				int pos=lower_bound(a+mid+1,a+r+1,x.maxn)-a;
				pos--;
				z.rmax=a[pos];
			}
			else z.rmax=x.rmax;
		}
	}
	else if(x.len==1&&y.len==2){
		pd=4;
		if(x.maxn>y.lmin){
			z.len=3; 
		}
		else{
			z.len=2;
			z.rmax=y.rmax;
			if(x.maxn>y.minn){
				int pos=lower_bound(a+l,a+mid+1,y.minn)-a;
				z.lmin=a[pos];
			}
			z.lmin=y.lmin;
		}
	}
	else if(x.len==2&&y.len==2){
		pd=5;
		if(x.rmax>y.minn){
			z.len=3;
		}
		if(x.maxn>y.lmin){
			z.len=3;
		}
		else{
			z.len=2;
			z.lmin=x.lmin;
			z.rmax=y.rmax;
		}
	}
	z.maxn=max(x.maxn,y.maxn);
	z.minn=min(x.minn,y.minn);
	//cout<<l<<' '<<r<<' '<<z.len<<' '<<z.rmax<<' '<<z.lmin<<' '<<pd<<endl;
	return z;
}
inline void check(int t,int l,int r){
	//cout<<l<<' '<<r<<' '<<tr[t].len<<' '<<tr[t].maxn<<' '<<tr[t].minn<<' '<<tr[t].rmax<<' '<<tr[t].lmin<<endl;
	if(l==r){
		return ;
	}
	int mid=l+r>>1;
	check(ls,l,mid);
	check(rs,mid+1,r);
}
signed main(){
	int T,x,y,n,m;
	seg k;
	cin>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n*4){
			tr[i].len=tr[i].lmin=tr[i].maxn=tr[i].minn=tr[i].rmax=0;
		}
		rep(i,1,n){
			cin>>a[i];
		}
		build(1,1,n);
		//check(1,1,n);
		rep(i,1,m){
			cin>>x>>y;
			k=query(1,1,n,x,y);
			if(k.len==3) cout<<"NO"<<endl;
			else cout<<"YES"<<endl;
		}
	}
	return 0;
}
