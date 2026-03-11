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
PII b[1000];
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
	int T,n,m,x,num=0,ansn,ans[20],maxn=qpow(10,9);
	b[0].fi=1;
	b[0].se=3;
	for(int i=1;;i++){
		b[i].fi=b[i-1].fi*3;
		b[i].se=qpow(3,i+1)+i*qpow(3,i-1);
		if(b[i].fi>maxn){
			num=i;
			break;
		}
		cout<<b[i].fi<<' '<<b[i].se<<endl;
	}
	cin>>T;
	while(T--){
		cin>>n;
		int ans=0;
		for(int i=num;i>=0;i--){
			if(b[i].fi<=n){
				ans+=b[i].se*(n/b[i].fi);
				n%=b[i].fi;
			}
			if(!n) break;
		}
		cout<<ans<<endl;
	}
	return 0;
}
