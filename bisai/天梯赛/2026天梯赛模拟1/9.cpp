#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N];
map<string ,int> mp;
string str[N];
signed main()
{
	int x,y,l,r,k,t;
	cin>>n>>m;
	string s;
	rep(i,1,n){
		cin>>str[i];
	}
	rep(i,1,n/m){
		rep(j,1,m){
			cin>>x;
			mp[str[(i-1)*m+(m+1)-j]]=x;
		}
	}
	int q;
	cin>>q;
	while(q--){
		cin>>s;
		if(mp[s]) cout<<mp[s]<<endl;
		else cout<<"Wrong Number"<<endl;
	}
	
}
