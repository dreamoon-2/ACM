#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
int a[5],pd,ans[101],d[101],num,maxn;
inline void dfs(int x){
	if(x>1000){
		ans[++ans[0]]=x;
		return ;
	}
	for(int i=1;i<=4;i++){
		if(!d[i]){
			
			d[i]=1;
			dfs(x*10+a[i]);
			d[i]=0;
		}
	}
}
inline void dfs2(int t,int pos){
	if(pd) return ;
	if(t==12&&!pd){
		if(num==maxn){
			for(int i=1;i<=24;i++) if(d[i]) cout<<ans[i]<<endl;
			pd=1;
		}
		return ;
	}
	
	for(int i=pos+1;i+(12-t-1)<=24;i++){
		if(!d[i]){
			d[i]=1;
			num+=ans[i]*ans[i];
			dfs2(t+1,i);
			num-=ans[i]*ans[i];
			d[i]=0;
		}
	}
}
int main()
{
	int n;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
	} 
	if(n==3) {
		for(int i=1;i<=3;i++){
			for(int j=0;j<=2;j++){
				cout<<a[(i+j)%3+1];
			}
			cout<<endl;
		}
	}
	if(n==4){
		dfs(0);
		for(int i=1;i<=24;i++) maxn+=ans[i]*ans[i];
		maxn/=2;
		dfs2(0,0);
	}
	return 0;
}
