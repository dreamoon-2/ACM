#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define int long long
using namespace std;
int b[150];
signed main()
{
	int n,x,t,pd=0,T;
	cin>>T;
	while(T--){
		cin>>n;
		fill(b+1,b+100+1,0);
		rep(i,1,n){
			cin>>x;
			if(b[x]) pd=1;
			b[x]=1;
		}
		if(pd) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	return 0; 
}
