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
const int N =2e5+5;
const int M =2e5+5;
ll n,nn,b[N],pd,m;
string s;
struct node{
	ll u,d;
	bool operator < (const node &x) const {
		if(x.d==d) return u<x.u;
		return d<x.d;
	}
}a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	ll x,ans=0;
	cin>>n>>m;
	rep(i,1,m){
		cin>>a[i].u>>x;
		a[i].d=a[i].u-x;
	}
	sort(a+1,a+m+1);
	rep(i,1,m){
		if(n>=a[i].u){
			x=(n-a[i].u)/a[i].d+1;
			n-=a[i].d*x;
			ans+=x;
		}
	}
	cout<<ans;
	return 0;
}

