#include<bits/stdc++.h>
#define int long long
#define rep(I,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
int a[N],b[N];
int n,m,k;
inline int f(int v)
{
	int t=v;
	rep(i,1,n){
		t-=t/k;
	}
	return t;
}
signed main()
{
	int T,t,sum,x,y;
	cin>>T;
	while(T--){
		cin>>n>>k>>m;
		int l=m,r=1e12,pd=0;
		if(f(r)<m){
			cout<<"-1"<<endl;
			continue;
		}
		while(l<=r){
			if(r==l) break;
			int mid=(l+r)>>1;
			t=f(mid);
			if(t>=m) r=mid;
			else l=mid+1;		
		}
		cout<<l<<endl;
	}
}

