#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N],c[N],d[N],dep[N];
map<int ,int> mp;
string str[N];
int sonl[N],sonr[N];
inline void build(int l,int r,int u,int op){
	int x=0;
	//cout<<l<<' '<<r<<' '<<u<<endl;
	if(r<l) return ;
	rep(i,l,r) c[a[i]]++;
	rep(i,1,20){
		if(c[b[i]]){
			c[b[i]]=0;
			x=b[i];
		}
	}
	if(op==0) sonl[u]=x;
	if(op==1) sonr[u]=x;
	build(l,d[x]-1,x,0);
	build(d[x]+1,r,x,1);
}
inline void dfs(int u,int d,int op){
	if(!u) return ;
	if(!dep[d]) dep[d]=u;
	if(op){
		dfs(sonr[u],d+1,op);
		dfs(sonl[u],d+1,op);
	}
	else{
		dfs(sonl[u],d+1,op);
		dfs(sonr[u],d+1,op);
	}
}
signed main()
{
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		d[a[i]]=i;
	}
	rep(i,1,n){
		cin>>b[i];
	}
	build(1,n,0,2);
	cout<<"R: ";
	dfs(b[n],1,1);
	rep(i,1,n){
		if(dep[i]){
			cout<<dep[i]<<' ';
		}
		else break;
		dep[i]=0;
	}
	cout<<endl;
	dfs(b[n],1,0);
	cout<<"L: ";
	rep(i,1,n){
		if(dep[i]){
			cout<<dep[i]<<' ';
		}
		else break;
		dep[i]=0;
	}
	cout<<endl;
}








