#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define PII pair<int,  int >
#define dbg(x) cout<<#x<<' '<<x<<endl
 
#define add(t) t?t:(tr.push_back((PST){}),t=tr.size()-1)
using namespace std;
const int N =3e5+5;
const int M =3e5+5;
const ll mod = 998244353;
ll n,m,rt[N],nn,a[N],b[N];

int main()
{
	ll l,r,k,T,ans=0,x,L,R,op,pos1,pos2,maxn,minn,sum;
	cin>>T;
	while(T--){
		cin>>n;
		op=sum=0;
		minn=5e5;maxn=0;
		l=1;
		rep(i,1,n){
			cin>>a[i];
			if(a[i])
			minn=min(minn,a[i]);
			maxn=max(maxn,a[i]);
			sum+=a[i];
			if(!op&&a[i]){
				l=i;
				op=1;
			}
		} 
		op=0;
		r=n;
		dep(i,1,n){
			if(!op&&a[i]){
				r=i;
				op=1;
				break;
			}
		}
		
		if(!sum){
			cout<<"0 "<<(n*(n+1)/2)%mod*(n+1)%mod*(n+1)%mod<<endl;
		}
		else{
			cout<<sum<<' '<<l*(n-r+1)%mod*(minn+n+1)%mod*(n-maxn+1)%mod<<endl;
		}
		
		
	}
	
	return 0;
}

