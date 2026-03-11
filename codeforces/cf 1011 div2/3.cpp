#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int a[N];
signed main()
{
	int T,n;
	cin>>T;
	while(T--){
		cin>>n;
		int num=0,len=0;
		while(n){
			len++;
			if(n&1) num++;
			n>>=1;
		}
		if(num==1||num==len) cout<<"-1"<<endl;
		else{
			int x=0;
			rep(i,1,len-1){
				x=x<<1|1;
			}
			cout<<x<<endl;
		}
	}
}
