#include<bits/stdc++.h> 
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int n,m;
int main( )
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,m,s,a,b,x;
	cin>>T;
	while(T--){
		cin>>n>>s;
		a=b=s;
		rep(i,1,n){
			cin>>x;
			if(x>a){
				a=a+x+1>>1;
			}
		}
		cout<<a<<endl;
	}
    return 0;
}
