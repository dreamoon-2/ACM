#include<bits/stdc++.h> 
#define ll long long 
#define dbg(x) cout<<#x<<':'<<x<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int main( )
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,m,s,a,b,x,ans,l,r,d;
	cin>>T;
	while(T--){
		cin>>l>>r;
		d=r-l;
		
		if(l<d||(l==r&&l==1)){
			cout<<l-1<<endl;
			continue;
		}
		else if(!d){
			cout<<"infty"<<endl;
			continue;
		}
		n=ceil((double)l/d);
		//dbg(n);
		ans=(n+1)*(l-1)-d*(n+1)*n/2;
		if(l-d*n-1<0) ans-=l-d*n-1;
		cout<<ans<<endl;
		
	}
    return 0;
}
