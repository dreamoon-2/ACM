#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int , int >
#define fi first
#define se second
#define endl '\n'

using namespace std;
const int N=4e5+5;
int num,n,m,tot;
int cans,cmax;
int head[N],b[N],ans[N],dfn[N],siz[N],mson[N],id[N],col[N];
int a[N];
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
	int T,l,r,k,t=2e5,x;
	cin>>T;
	string s;
	fill(b,b+400000+1,-2);
	while(T--){
		cin>>n;
		cin>>s;
		x=0;
		rep(i,0,s.size()-1){
			if(s[i]=='a') x++,a[i]=1;
			else x--,a[i]=-1;
		}
		k=x;
		if(!k){
			cout<<'0'<<endl;
			continue;
		}
		int pd=0,ans=n;
		x=0;
		b[0+t]=-1;
		rep(i,0,s.size()-1){
			x+=a[i];
			b[x+t]=i;
			if(b[x-k+t]>-2){
				ans=min(ans,b[x+t]-b[x-k+t]);
			}
		}
		x=0;
		rep(i,0,s.size()-1){
			x+=a[i]; 
			b[x+t]=-2;
		}
		if(ans==n){
			cout<<"-1"<<endl;
		}
		else cout<<ans<<endl;
	}
}
