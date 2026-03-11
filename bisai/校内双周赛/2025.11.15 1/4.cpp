#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e6+5;
const int mod=998244353;
int n,m;
int a,b,c,d;

signed main()
{
	int t,T;
	cin>>T;
	string s;
	while(T--){
		cin>>s;
		a=b=c=d=0;
		rep(i,0,s.size()-1){
			if(s[i]=='2'){
				a=(a+1)%mod;
				c=(c+b)%mod;
			}
			else if(s[i]=='0'){
				b=(a+b)%mod;
			}
			else if(s[i]=='5'){
				d=(d+c)%mod;
			}
		}
		cout<<d<<endl;
	}
}
