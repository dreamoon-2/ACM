#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long
#define PTT pair< int ,int >
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =3e4 +5;
const int M =300 +5;
const int p=1e9+7;
int n,m,a[N],b[N];
inline qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1) res=(res*x)%p;
		x=(x*x)%p;
	}
	return res%p;
}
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
signed main()
{
	/*ios::sync_with_stdio(false);
		cin.tie(0),cout.tie(0);*/
	int T,sum=0;
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		rep(i,1,1200){
			tr1.num[i]=0;
			tr2.num[i]=0;
		}
		fill(b+1,b+n+1,0);
		sum=0;
		for(int i=1;i<=n;i++){
			tr1.update(1,1,M,a[i]);
			b[i]=tr1.query(1,1,M,a[i]+1,M); 
		}
		for(int i=n;i>=1;i--){
			tr2.update(1,1,M,a[i]);
			b[i]*=tr2.query(1,1,M,1,a[i]-1);
			sum+=b[i];
		}
		cout<<sum<<endl;
	}
	
	return 0;
 } 
 
/*
4
4
4 2 3 1
7
7 6 1 2 3 3 2
5
1 1 1 1 1
11
7 2 1 9 7 3 4 1 3 5 3

*/

