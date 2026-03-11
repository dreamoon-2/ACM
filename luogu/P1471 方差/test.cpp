#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
double b[N];
struct seg{
	double sum,sum2,tag_add;//sum2为平方和 
}a[N<<2];
inline int ls(int t){
	return t<<1;
}
inline int rs(int t){
	return t<<1|1;
}
inline double sqr(double x){
	return x*x;
}
inline void up(int t,int l,int r){
	int mid=l+r>>1;
	a[t].sum=a[ls(t)].sum+a[rs(t)].sum;
	a[t].sum2=a[ls(t)].sum2+a[rs(t)].sum2;
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	a[ls(t)].sum2+=2*a[t].tag_add*(a[ls(t)].sum)+(mid-l+1)*sqr(a[t].tag_add);
	a[rs(t)].sum2+=2*a[t].tag_add*(a[rs(t)].sum)+(r-mid)*sqr(a[t].tag_add);
	a[ls(t)].sum+=a[t].tag_add*(mid-l+1);
	a[rs(t)].sum+=a[t].tag_add*(r-mid);
	a[ls(t)].tag_add+=a[t].tag_add;
	a[rs(t)].tag_add+=a[t].tag_add;
	a[t].tag_add=0;
}
inline void build(int t,int l,int r){
	if(l==r){
		a[t].sum=b[l];
		a[t].sum2=sqr(b[l]);
		a[t].tag_add=0;
		return ;
	}
	int mid=l+r>>1;
	build(ls(t),l,mid);
	build(rs(t),mid+1,r);
	up(t,l,r);
}
inline void update(int t,int l,int r,int ql,int qr,double x){
	if(ql<=l&&r<=qr){
		a[t].sum2+=2*x*a[t].sum+(r-l+1)*sqr(x);
		a[t].sum+=(r-l+1)*x;
		a[t].tag_add+=x;
		return ;
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(ql<=mid) update(ls(t),l,mid,ql,qr,x);
	if(qr>mid) update(rs(t),mid+1,r,ql,qr,x);
	up(t,l,r);
	//cout<<a[t].sum<<' '<<a[t].sum2<<endl;
}
inline seg query(int t,int l,int r,int ql,int qr){
	seg x={0},k={0};
	if(ql<=l&&r<=qr){
		return a[t];
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(ql<=mid) {
		x=query(ls(t),l,mid,ql,qr);
	}
	if(qr>mid) {
		k=query(rs(t),mid+1,r,ql,qr);
		x.sum+=k.sum;
		x.sum2+=k.sum2;
	}
	//cout<<l<<' '<<r<<' '<<' '<<x.sum<<' '<<x.sum2<<endl;
	return x;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t,n,m,l,r;
	double x;
	seg k;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	build(1,1,n);
	cout.setf(ios::fixed);
	for(int i=1;i<=m;i++){
		cin>>t>>l>>r;
		if(t==1){
			cin>>x;
			update(1,1,n,l,r,x);
		}
		else if(t==2){
			cout<<setprecision(4)<<query(1,1,n,l,r).sum/(r-l+1)<<endl;
		}
		else {
			k=query(1,1,n,l,r);
			cout<<setprecision(4)<<k.sum2/(r-l+1)-sqr(k.sum/(r-l+1))<<endl;
		}
	}
	return 0;
}
