#include<bits/stdc++.h>
#define ll long long
#define int long long
#define PTT pair<int , int >
#define fi first
#define se second
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=1e5+5;
long long a[N];
inline int lowbit(int x)
{
	return x&(-x);
}
signed main()
{
	int T,n,b,m;
	cin>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
			if(m&1){
				if(a[i]&1) a[i]+=m;
			}
			else{
				if(m==2){
					b=a[i]%3;
					if(b==1) 
					a[i]+=m;
					else if(b==2)
					a[i]+=4;
				}
				int y=a[i]%(m-1);
				if(y)
				a[i]+=(m-1-y)*m;
				
			}
		}
		rep(i,1,n){
			cout<<a[i]<<' ';
		}
		cout<<endl;
	}
	return 0;
}
