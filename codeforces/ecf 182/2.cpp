#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl
int n,m,num;
using namespace std;
const int N=2e5+5;
int a[N],b[N];
signed main()
{
	int T,x,y,ans=0,sum;
	cin>>T;
	while(T--){
		ans=0,sum=0;
		cin>>n;
		fill(b,b+n+1,0);
		rep(i,1,n){
			cin>>a[i];
			b[a[i]]=1;
			if(!a[i]) sum++;
		}
		int l=0,r=0;
		if(sum==1){
			rep(i,1,n) if(!b[i]) x=i;
			rep(i,1,n) if(!a[i]) a[i]=x;
		}
		
		
		
		rep(i,1,n){
			if(!l&&(a[i]!=i||!a[i])){
				l=r=i;
			}
			else if(a[i]!=i||(!a[i]))  r=i;
		}
		if(!r) cout<<'0'<<endl;
		else cout<<r-l+1<<endl;
	}	
}
/*
1000
5
0 0 4 0 0
3
0 0 0
4
1 2 3 0
3
0 3 2
*/
