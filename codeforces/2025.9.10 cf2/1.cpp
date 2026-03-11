#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
using namespace std;
const int N =+5;
int n,m,num;
signed main()
{
	int T,n;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		cin>>s;
		int cnt=0,pd=0,ans=0;
		dep(i,s.size()-1,0){
			if(s[i]=='1'){
				cnt++;
			}
			
		}
		//cout<<cnt<<endl;
		dep(i,s.size()-1,n-cnt){
			//cout<<i<<endl;
			if(s[i]=='0') ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}
