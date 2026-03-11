#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int , int >
#define fi first
#define se second
#define endl '\n'

using namespace std;
const int N=2e5+5;
int num,n,m,tot;
int cans,cmax;
int head[N],b[N],ans[N],dfn[N],siz[N],mson[N],id[N],col[N],a[N];
struct edge{
	int to,next;
}e[N];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		cout<<(n%3?3-n%3:0)<<endl;
	}
}
