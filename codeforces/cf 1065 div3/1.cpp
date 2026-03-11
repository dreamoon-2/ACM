#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair <int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=300+5;
const int INF=LLONG_MAX;
int n,m,num,bg,ed,nn,mincost,ct;
int now[N],dis[N],head[N],ve[N],b[N];//ve数组记录下界网络中每个点的流差。 
signed main()
{
	int n,m,T;
	cin>>T;
	while(T--){
		cin>>n;
		if(n&1) cout<<0<<endl;
		else cout<<n/4+1<<endl;
	}
}
