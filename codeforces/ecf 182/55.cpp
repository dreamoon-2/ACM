#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
#define ls t<<1
#define rs t<<1|1
const int N=3e5+5;
const int mod=998244353;
int n,m,num;
int a[N],L[N],R[N],ansl[N],ansr[N];
using namespace std;
struct segtree{
	int sum,mtag,atag;
}tr[N<<2];
inline void up(int t,int l,int r){
	tr[t].sum=(tr[ls].sum+tr[rs].sum)%mod;
}
inline void down(int t,int l,int r){
	int mid=l+r>>1;
	tr[ls].sum=(tr[ls].sum*tr[t].mtag%mod+tr[t].atag)%mod*(mid-l+1)%mod;
	tr[rs].sum=(tr[rs].sum*tr[t].mtag%mod+tr[t].atag)%mod*(r-mid)%mod;
	tr[ls].atag=(tr[ls].atag*tr[t].mtag%mod+tr[t].atag)%mod;
	tr[rs].atag=(tr[rs].atag*tr[t].mtag%mod+tr[t].atag)%mod;
	tr[ls].mtag=(tr[ls].mtag*tr[t].mtag)%mod;
	tr[rs].mtag=(tr[rs].mtag*tr[t].mtag)%mod;
	tr[t].mtag=1;
	tr[t].atag=0;
}
inline void build(int t,int l,int r){
	tr[t].atag=0;
	tr[t].mtag=1;
	if(l==r){
		tr[t].sum=!l;
		return ;
	}
	int mid=l+r>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	up(t,l,r);
}
inline void modify1(int t,int l,int r,int pos,int v){
	if(l>=r&&l==pos){
		tr[t].sum=(tr[t].sum+v*(r-l+1)%mod)%mod;
		tr[t].atag=(tr[t].atag+v)%mod;
		return ;
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(mid>=pos) modify1(ls,l,mid,pos,v);
	else modify1(rs,mid+1,r,pos,v);
	up(t,l,r);
}
inline void modify2(int t,int l,int r,int ql,int qr,int k){
	if(ql<=l&&r<=qr){
		tr[t].sum=tr[t].sum*k%mod;
		tr[t].mtag=tr[t].mtag*k%mod;
		tr[t].atag=tr[t].atag*k%mod;
		return ;
	}
	int mid=l+r>>1;
	down(t,l,r);
	if(mid>=ql) modify2(ls,l,mid,ql,qr,k);
	if(mid<qr) modify2(rs,mid+1,r,ql,qr,k);
	up(t,l,r);
}
inline int query(int t,int l,int r,int pos){
	//cout<<l<<' '<<r<<endl;
	if(l>=r&&l==pos){
		return tr[t].sum;
	}
	int mid=l+r>>1;
	down(t,l,r);
	up(t,l,r);
	if(mid>=pos) return query(ls,l,mid,pos);
	else return query(rs,mid+1,r,pos);
}
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		L[0]=R[0]=0;
		rep(i,1,n){
			cin>>a[i];
			if(a[i]>L[L[0]]) L[++L[0]]=a[i];
		}
		dep(i,n,1) if(a[i]>R[R[0]]) R[++R[0]]=a[i];
	
		build(1,0,L[0]);
		rep(i,1,n){
			int t=lower_bound(L+1,L+L[0]+1,a[i])-L;
			if(L[t]==a[i]){
				int x=query(1,0,L[0],t-1);
				modify2(1,0,L[0],t,L[0],2);
				modify1(1,0,L[0],t,x);
			}
			else{
				if(t<=L[0]) modify2(1,0,L[0],t,L[0],2);
			}
			/*rep(j,1,L[0]){
				if(a[i]==L[j]) dpl[j]=dpl2[j]*2%mod+dpl2[j-1];
				else if(a[i]<L[j]) dpl[j]=dpl2[j]*2;
				else dpl[j]=dpl2[j];
				dpl[j]%=mod;
			}
			dpl2=dpl;
			dpl2[0]=1;*/
			ansl[i]=query(1,0,L[0],L[0]);
			//cout<<i<<'a'<<ansl[i]<<endl;
		}
		
		build(1,0,R[0]);
		dep(i,n,1){
			int t=lower_bound(R+1,R+R[0]+1,a[i])-R;
			if(R[t]==a[i]){
				int x=query(1,0,R[0],t-1);
				modify2(1,0,R[0],t,R[0],2);
				modify1(1,0,R[0],t,x);
			}
			else{
				if(t<=R[0]) modify2(1,0,R[0],t,R[0],2);
			}
			
			ansr[i]=query(1,0,R[0],R[0]-1);
			//cout<<i<<'b'<<ansr[i]<<endl;
		}
		ansr[n+1]=1;
		int ans=0;
		rep(i,1,n){
			if(a[i]==L[L[0]])
			ans+=(ansl[i]-ansl[i-1]+mod)%mod*ansr[i+1]%mod;
			ans%=mod;
		}
		cout<<ans<<endl;
		fill(ansl,ansl+n+1,0);
		fill(ansr,ansr+n+1,0);
	}
}
