#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair <int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=3e6+5;
const int INF=LLONG_MAX;
int n,m,num,bg,ed,nn,mincost,ct;
int a[N],dis[N],head[N],ve[N],b[N],c[N];//ve数组记录下界网络中每个点的流差。 
signed main()
{
	int n,m,T;
	cin>>T;
	while(T--){
		cin>>n;
		c[0]=0;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			cin>>b[i];
			if(a[i]!=b[i]){
				if(i&1){
					c[++c[0]]=1;
				}
				else{
					c[++c[0]]=0;
				}
			}
		}
		if(!(c[0]&1)){
			cout<<"Tie"<<endl;
		}
		if(c[0]&1){
			if(c[c[0]]&1) cout<<"Ajisai"<<endl;
			else cout<<"Mai"<<endl;
		}

	}
}
