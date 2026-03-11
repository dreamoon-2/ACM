#include<bits/stdc++.h>
#define int long long
#define rep(I,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
int a[N];
int n,m;
signed main()
{
	int T,k,t;
	cin>>T;
	while(T--){
		cin>>n>>k;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		if(n&1){
			t=n/2+1;
			if(k<=a[t]) cout<<k+1<<endl;
			else cout<<k-1<<endl;
		} 
		else{
			t=n/2;
			if(k<=a[t]) cout<<k+1<<endl;
			else cout<<k-1<<endl;
		}

	}
}

