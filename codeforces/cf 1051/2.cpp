#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair< int ,int >
#define int long long
#define fi first
#define se second
#define endl '\n'
#define ENDL cout<<endl;
using namespace std;
const int N=1e6+5;
const int M=1e6+5;
int n,m,num,ans,sum;
int head[N],b[N],fa[N],zson[N];
struct edge{
    int to,next;
}e[N<<1];
inline void edd(int x,int y){
    e[++num].next=head[x];
    e[num].to=y;
    head[x]=num;
}
int a[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T,x,y,l,r;
	cin>>T;
	while(T--){
		cin>>n>>m;
		int ans=0;
		rep(i,1,n){
			cin>>a[i];
			ans+=a[i];
		}
		rep(i,1,m) cin>>b[i];
		sort(a+1,a+n+1,greater<int>());
		sort(b+1,b+m+1);
		rep(i,1,m) b[i]+=b[i-1];
		rep(i,1,m){
			if(b[i]<=n){
				ans-=a[b[i]];
			}
			else break;
		}
		cout<<ans<<endl;
	}
}
