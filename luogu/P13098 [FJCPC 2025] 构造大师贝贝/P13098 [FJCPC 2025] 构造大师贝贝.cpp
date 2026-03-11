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
	int T,n,minn,maxn,num;
	cin>>T;
	while(T--){
		cin>>n;
		/*dbg(__builtin_popcountll(n));
		dbg(__builtin_ctzll(n));*/
		ansq[0]=0;
		while((__builtin_popcountll(n)>1)||(__builtin_ctzll(n)&1)) {
			cout<<__builtin_ctzll(n)<<endl;
			
			//dbg(n);
			int v=lowbit(n);
			n+=v;
			ansq[++ansq[0]]=v;
		}
		cout<<ansq[0]<<endl;
		rep(i,1,ansq[0]){
			cout<<ansq[i]<<' ';
		}
		if(ansq[0]) cout<<endl;
	}
	return 0;
}
