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
int c[25],d[25];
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
	int T,n,m,x,num=0,maxn=qpow(10,9),v;
	b[0].fi=1;
	b[0].se=3;
	for(int i=1;;i++){
		b[i].fi=b[i-1].fi*3;
		b[i].se=qpow(3,i+1)+i*qpow(3,i-1);
		c[i]=b[i-1].fi;
		if(b[i].fi>maxn){
			num=i;
			break;
		}
		//cout<<b[i].fi<<' '<<b[i].se<<endl;
	}
	cin>>T;
	while(T--){
		cin>>n>>m;
		int ans=0;
		v=0;
		fill(d,d+num+1,0);
		for(int i=num;i>=0;i--){
			if(b[i].fi<=n){
				d[i]+=n/b[i].fi;
				v+=d[i];
				ans+=b[i].se*d[i];
				n%=b[i].fi;
			}
			if(!n) break;
		}
		if(v>m) cout<<"-1"<<endl;
		else{
			x=(m-v)/2;
			dep(i,num,1){
				if(x>=d[i]){
					d[i-1]+=3*d[i];
					ans-=c[i]*d[i];
					x-=d[i];
				}
				else{
					ans-=x*c[i];
					x=0;
				}
				if(!x) break;
			}
			cout<<ans<<endl;
		}
		
	}
	return 0;
}
