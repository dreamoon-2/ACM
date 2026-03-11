#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
using namespace std;
signed main()
{
	int T,n,k,x,y,l;
	cin>>T; 
	while(T--){
		cin>>n>>k;
		l=0;
		int pd=0;
		rep(i,1,n){
			cin>>x;
			if(x&&!l){
				l=i;
			}
			else if(x){
				if(i-l+1>k) pd=1;
			}
		}
		if(!pd) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
