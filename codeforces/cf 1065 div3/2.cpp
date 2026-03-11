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
int a[N],dis[N],head[N],ve[N],b[N];//ve数组记录下界网络中每个点的流差。 
signed main()
{
	int n,m,T;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
			if(i>1&&i<n&&a[i]==-1) a[i]=0;
		} 
		if(a[1]==a[n]&&a[1]==-1) a[1]=a[n]=0;
		else if(a[1]!=-1&&a[n]==-1) a[n]=a[1];
		else if(a[1]==-1&&a[n]!=-1)a[1]=a[n];
		cout<<abs(a[n]-a[1])<<endl;
		rep(i,1,n){
			cout<<a[i]<<' ';
		}
		cout<<endl;
	}
}
