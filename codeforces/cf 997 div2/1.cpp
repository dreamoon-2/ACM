#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int>
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5;
int num,n,m;
int a[N],dis[N],b[N];
struct edge{
	int to,next;
}e[N<<1];
signed main()
{
	int T,x,y,k,v,pos,pd;
	cin>>T;
	while(T--){
		cin>>n>>m;
		pd=0;
		int ans=m+m;
		rep(i,1,n){
			cin>>x>>y;
			if(i>1)
			ans+=x+y;
		}
		cout<<ans*2<<endl;
	}
}
