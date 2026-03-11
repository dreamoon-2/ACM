#include<bits/stdc++.h> 
#define ll long long 
#define dbg(x) cout<<#x<<':'<<x<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
const int N =2e6+5;
ll a[N];
int main( )
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,m,s,x,ans,l,r,d,pd;
	cin>>T;
	while(T--){
		cin>>n;
		pd=1;
		fill(a,a+n+1,0);
		rep(i,1,n){
			cin>>x;
			if(i==1||x==l){
				a[x]++;
			}
			else{
				if(a[x]) pd=0;
				else if(a[l]%2==0) pd=0;
				a[x]++;
			}
			l=x;
		}
		if(a[x]%2==0) pd=0;
		if(pd) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
    return 0;
}
