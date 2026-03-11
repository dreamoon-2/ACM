#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'
using namespace std;
const int N=5e5+5;
int n,m,ans;
int b[N];
signed main()
{
	int n,x;
	cin>>n;
	rep(i,1,n){
		cin>>x;
		b[x]++;
	}
	rep(i,1,5e5){
		for(int j=1;i*j<=5e5;j++){
			if(j==1&&b[i]) ans+=b[i]*(b[i]-1);
			else ans+=b[j*i]*b[i];
		}
		//if(i==1) cout<<ans<<endl;
	}
	cout<<ans<<endl;
 } 
