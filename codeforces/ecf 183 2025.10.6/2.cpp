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
int head[N],b[N],ans[N],dfn[N],siz[N],mson[N],id[N],col[N];
char a[N];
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
	int T,l,r,k;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m;
		cin>>s;
		l=r=k=0;
		rep(i,0,s.size()-1){
			if(s[i]=='0') l++;
			else if(s[i]=='1') r++;
			else k++;
		}
		rep(i,1,n){
			a[i]='+';
		}
		rep(i,l+1,l+k){
			a[i]='?';
		}
		dep(i,n-r,n-r-k+1){
			a[i]='?';
		}
		rep(i,1,l){
			a[i]='-';
		}
		dep(i,n,n-r+1){
			a[i]='-';
		}
		int pd=0;
		if(k>=n-l-r){
			rep(i,1,n){
				if(a[i]=='?') a[i]='-';
			}
		}
		rep(i,1,n){
			cout<<a[i];
		}
		cout<<endl;
	}
}
