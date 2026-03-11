#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair<int ,int >
#define fi firat
#define se second
#define dbg(x) cout<<<#x<<' '<<endl
using namespace std;
const int N=2e5+5;
int d[N],head[N];
int n,m,num;
struct edge{
	int to,next,v;
}e[N];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
signed main()
{
	int T,x,y,a,b;
	cin>>T;
	while(T--){
		cin>>x>>y>>a>>b;
		int pd=0;
		if(max(x,y)>min(x,y)*2+2) pd=1;
		if(a<x||b<y) pd=1;
		int u=abs(x-a),v=abs(b-y);
		if(max(u,v)>min(u,v)*2+2) pd=1;
		if(pd) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
	return 0;
}
