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
const int N =3e6+5;
const int M =3e6+5;
const ll mod = 998244353;
ll n,m,rt[N],nn,b[N];
struct edge{
	int v,pos;
	bool operator < (const edge &x) const {
		return v<x.v;
	}
}a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll l,r,k,T,ans=0,x,L,R,op,maxn,minn,sum,pd;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i].v;
			a[i].pos=i;
		}
		sort(a+1,a+n+1);
		pd=sum=0;
		rep(i,1,n-1){
			if(!a[i].v){
				pd=1;
				break;
			}
			sum+=2-a[i].v;
		}
		if(sum>a[n].v) pd=1;
		if(pd) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
	
	return 0;
}

