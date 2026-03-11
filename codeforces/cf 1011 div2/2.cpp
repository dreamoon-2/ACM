#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=n;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int a[N];

signed main()
{
	int n,T;
	cin>>T;
	while(T--){
		cin>>n;
		int len=n;
		vector<PII> ans;
		rep(i,1,n){
			cin>>a[i];
			
		}
		if(n==5&&!a[3]) ans.push_back(PII(n-2,n)),len-=2;
		else if(!a[n-1]||!a[n]) ans.push_back(PII(n-1,n)),len--;
		
		if(n>5) 
		rep(i,3,n-2){
			if(!a[i]){
				ans.push_back(PII(3,n-2)),len-=(n-5);
				break;
			}
		}
		if(!a[1]||!a[2]) ans.push_back(PII(1,2)),len--;
		ans.push_back(PII(1,len));
		cout<<ans.size()<<endl;
		for(auto i : ans){
			cout<<i.fi<<' '<<i.se<<endl;
		}
	}
 } 
