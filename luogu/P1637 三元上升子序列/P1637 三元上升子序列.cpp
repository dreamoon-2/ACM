#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =3e4 +5;
const int M =1e5 +5;
ll n,m,a[N],b[N];
struct segmentree{
	int num[M<<2];
	inline void up(int t){
		num[t]=num[ls]+num[rs];
	} 
	inline void update(int t,int l,int r,int x){
		//cout<<t<<' '<<l<<' '<<r<<' '<<num[t]<<endl; 
		if(l==r){
			num[t]++;
			return ;
		}
		int mid=l+r>>1;
		if(x<=mid) update(ls,l,mid,x);
		else update(rs,mid+1,r,x);
		up(t);
	}
	inline int query(int t,int l,int r,int ql,int qr){
		if(ql>qr) return 0;
		if(ql<=l&&r<=qr){
			return num[t];
		}
		int mid=l+r>>1,sum=0;
		if(ql<=mid) sum+=query(ls,l,mid,ql,qr);
		if(qr>mid) sum+=query(rs,mid+1,r,ql,qr);
		return sum;
	}
} tr1,tr2;
int main()
{
	ll sum=0;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		tr1.update(1,1,M,a[i]);
		b[i]=tr1.query(1,1,M,1,a[i]-1); 
	}
	for(int i=n;i>=1;i--){
		tr2.update(1,1,M,a[i]);
		b[i]*=tr2.query(1,1,M,a[i]+1,M);
		sum+=b[i];
	}
	cout<<sum;
	return 0;
 } 
