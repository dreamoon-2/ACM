#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5;
const int M=1e6+5;
int n,m,num;
int head[N],b[N],a[N];
signed main()
{
	int T,x,y,k,v;
	string s;
	char c;
	cin>>T;
	while(T--){
		cin>>n;
		fill(b,b+1000,0);
		rep(i,1,n){
			cin>>a[i];
			b[a[i]]=1;
		}
		int ans=0;
		rep(i,0,101){
			if(!b[i]){
				cout<<i<<endl;
				break;
			}
		}
	}
}
