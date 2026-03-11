#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e5+5;
int a[N],b[N];
signed main()
{
	int T,n;
	cin>>T;
	while(T--){
		cin>>n;
		int minn=1e18,num=0;
		rep(i,1,n){
			cin>>a[i];
		 } 
		 int x,pd=0;
		 rep(i,1,n){
		 	cin>>b[i];
		 	x=a[i]-b[i];
		 	if(x<0){
		 		if(num) pd=1;
		 		num=x;
		 		
			 }
			 else minn=min(x,minn);
		 }
		 if(!pd&&(!num||minn>=-num)) cout<<"YES"<<endl;
		 else cout<<"NO"<<endl;
		 
	}
 } 
