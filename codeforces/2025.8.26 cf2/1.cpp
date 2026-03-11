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
long long ansq[N];
inline int lowbit(int x)
{
	return x&(-x);
}
signed main()
{
	int T,n,minn,maxn,num,a,b;
	cin>>T;
	while(T--){
		cin>>n>>a>>b;
		
		if(n&1){
			if(b&1&&(a<=b||a&1)){
				cout<<"YES"<<endl;
			}
			else cout<<"NO"<<endl;
		}
		else{
			if(b%2==0&&(a<=b||a%2==0)){
				cout<<"YES"<<endl;
			}
			else cout<<"NO"<<endl;
		}
	}
	return 0;
}
