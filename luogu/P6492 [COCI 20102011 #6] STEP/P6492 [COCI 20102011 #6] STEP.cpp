#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N=2e5+5;
int n,m;
struct seg{
	int lmax,rmax,vmax,len,lv,rv;
}a[N<<2];
inline void up(int t){
	if(a[ls].rv!=a[rs].lv){
		a[t].vmax=max(a[ls].rmax+a[rs].lmax,max(a[ls].vmax,a[rs].vmax));
		if(a[ls].lmax==a[ls].len) a[t].lmax=a[ls].lmax+a[rs].lmax;
		else a[t].lmax=a[ls].lmax;
		if(a[rs].rmax==a[rs].len) a[t].rmax=a[rs].rmax+a[ls].rmax;
		else a[t].rmax=a[rs].rmax;
		//cout<<"a "<<a[t].vmax<<' '<<a[t].lmax<<' '<<a[t].rmax<<endl;
	}
	else 
	{
		a[t].vmax=max(a[ls].vmax,a[rs].vmax);
		a[t].lmax=a[ls].lmax;  
		a[t].rmax=a[rs].rmax;
	}
	a[t].len=a[ls].len+a[rs].len;
	a[t].lv=a[ls].lv;
	a[t].rv=a[rs].rv;
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t].lmax=a[t].rmax=a[t].vmax=a[t].len=a[t].lv=a[t].rv=1;
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t);
}
inline void update(int t,int l,int r,int q){
	if(l==r){
		a[t].lv=a[t].lv?0:1;
		a[t].rv=a[t].lv;
		//cout<<l<<' '<<a[t].lv<<endl;
		return ;
	}
	int mid=l+r>>1;
	if(q<=mid)
	update(ls,l,mid,q);
	else
	update(rs,mid+1,r,q);
	up(t); 
	//cout<<a[t].len<<' '<<l<<' '<<r<<' '<<a[t].lv<<' '<<a[t].rv<<' '<<a[t].lmax<<' '<<a[t].rmax<<' '<<a[t].vmax<<endl;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int x;
	build(1,1,n);
	for(int i=1;i<=m;i++){
		cin>>x;
		update(1,1,n,x);
		cout<<a[1].vmax<<endl;
	}
	return 0;
}
