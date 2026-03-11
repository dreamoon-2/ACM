#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--) 
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m,num,pd2;
string s;
int a[N],b[N],ans[N];
signed main()
{
	int T,u,v,k,x,y;
	cin>>T;
	while(T--){
		int len=b[0];
		fill(b,b+len+1,0);
		a[0]=0;
		ans[0]=0;
		cin>>x>>y;
		while(x){
			a[++a[0]]=x&1;
			x>>=1;
		}
		while(y){
			b[++b[0]]=y&1;
			y>>=1;
		}
		if(b[0]>a[0]){
		//	cout<<a[0]<<' '<<b[0]<<endl;
			cout<<"-1"<<endl;
			continue;
		}
		if(!a[b[0]]){
			ans[++ans[0]]=1<<(b[0]-1);
			a[b[0]]=1;
		}
		while(a[0]>b[0]){
			if(a[a[0]]) ans[++ans[0]]=1<<(a[0]-1);
			a[0]--;
		}
		u=0;
		dep(i,a[0]-1,1){
			u=(u<<1)+a[i];
		}
		ans[++ans[0]]=u;
		u=0;
		dep(i,b[0]-1,1){
			u=(u<<1)+b[i];
		}
		ans[++ans[0]]=u;
		cout<<ans[0]<<endl;
		rep(i,1,ans[0]){
			cout<<ans[i]<<' ';
		}
		if(ans[0]) cout<<endl;
		
	}
}
