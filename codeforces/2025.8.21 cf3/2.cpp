#include<bits/stdc++.h>
#define endl "\n"
#define YES cout<<"YES"<<endl
#define NO cout<<"NO"<<endl
#define No cout<<"No"<<endl
#define Yes cout<<"Yes"<<endl
#define ENDL cout<<endl
#define dbg(x) cout<<#x<<':'<<x<<' '
#define ll long long
#define PII pair<int ,int >
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long
const int N =2e5+5;
const int M =+5;
using namespace std;
int b[25];

signed main()
{
	int T,n,m,x,num=18,ansn,ans[20];
	b[0]=1; 
	rep(i,1,18){
		if(b[i]*10>=1e18) break;
		b[i]=b[i-1]*10;
		//cout<<i<<' '<<b[i]<<endl;
	}
	cin>>T;
	//cout<<num<<endl;
	while(T--){
		cin>>n;
		ans[0]=0;
		rep(i,1,num){
			if(n%(b[i]+1)==0){
				ans[++ans[0]]=n/(b[i]+1);
			}
		}
		cout<<ans[0]<<endl;
		dep(i,ans[0],1){
			cout<<ans[i]<<' ';
		}
		if(ans[0]) cout<<endl;
	}
	return 0;
}
