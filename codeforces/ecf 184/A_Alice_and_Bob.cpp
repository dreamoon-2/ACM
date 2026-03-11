#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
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
	int T,k,t,l,r;
	cin>>T;
	while(T--){
		cin>>n>>k;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
        l=lower_bound(a+1,a+n+1,k)-a-1;
        r=upper_bound(a+1,a+n+1,k)-a;
        cout<<(n-r+1>l?a[r]:a[l])<<endl;

	}
}

