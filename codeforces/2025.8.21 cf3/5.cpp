#include<bits/stdc++.h>
#define endl "\n"
#define YES cout<<"YES"<<endl
#define NO cout<<"NO"<<endl
#define No cout<<"No"<<endl
#define Yes cout<<"Yes"<<endl
#define ENDL cout<<endl
#define dbg(x) cout<<#x<<':'<<x<<' '
#define ll long long
#define PII pair<int ,int >
#define fi first
#define se second
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long
const int N =2e5+5;
const int M =+5;
using namespace std;
int c[25],d[25],b[25];
inline ll qpow(ll x,ll k)
{
    ll s=1;
    while(k){
        if(k&1) s=s*x;
        x=x*x;
        k>>=1;
    }
    return s;
}
signed main()
{
	int T,n,m,x,num=0,v,t,ans;
	b[1]=45;
	d[1]=9;
	for(int i=2;i<=14;i++){
		b[i]=b[i-1]*10+qpow(10,i-1)*45;
		d[i]=d[i-1]+(qpow(10,i)-qpow(10,i-1))*i;
		if(d[i]>1e15) break;
		cout<<i<<' '<<b[i]<<' '<<d[i]<<endl;
	}
	cin>>T;
	while(T--){
		cin>>n;
		ans=0;
		rep(i,1,15){
			if(d[i]>n){
				t=i-1;
				ans+=b[t];
				x=n-d[t];
				break;
			}
		}
		if(!t){
			cout<<(1+x)*x/2<<endl;
			continue;
		}
		v=x/t;
		x%=t;
		v+=qpow(10,t)-1;
		cout<<v<<endl;
	}
	return 0;
}
