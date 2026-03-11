#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=1e3+5;
int n,m;
struct node{
	int tim[N],out,in;
}a[N];
struct mens{
	int x,y,v;
}b[N];
int c[N][N],d[N],f[N],fa[N];
inline void init(){
	rep(i,1,n) f[i]=i;
}
inline int find(int t){
	return f[t]==t?t:f[t]=find(f[t]);
}
inline void connect(int x,int y){
	int X=find(x),Y=find(y);
	if(X!=Y) f[Y]=X;
}
signed main()
{
	int k,x,y,v;
	cin>>k>>n>>m;
	rep(i,1,m){
		cin>>x>>y>>v;
		b[i]=(mens){x,y,v};
		a[x].tim[y]+=v;
	}
	rep(i,1,n){
		rep(j,1,n){
			if(a[i].tim[j]&&a[j].tim[i]&&a[j].tim[i]<=5) a[j].in++;
		}
	}
	rep(i,1,n){
		rep(j,1,n){
			if(a[i].tim[j]&&a[i].tim[j]<=5) a[i].out++;
		}
		if(a[i].out>k&&a[i].in*5<=a[i].out) d[i]=1;
	}
	init();
	rep(i,1,n){
		rep(j,1,n){
			if(d[i]&&d[j]&&a[i].tim[j]&&a[j].tim[i]){
				connect(i,j);
			}
		}
	}
	int pd=0;
	rep(i,1,n){
		if(d[i]){
			pd=1; 
			rep(j,i,n){
				if(d[j]&&find(i)==find(j)){
					cout<<j<<' ';
					d[j]=0;
				}
			}
			cout<<endl;
		}
	}
	if(!pd) cout<<"None"<<endl;
}








