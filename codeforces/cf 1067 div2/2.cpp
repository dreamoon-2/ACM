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
int a[N],b[N],c[N];
signed main()
{
	int n=0,x,T,p,y,t;
	cin>>T;
	while(T--){
		cin>>n;
		n<<=1;
		ans=0;
		rep(i,1,n){
			cin>>a[i];
			ans=0;
			b[a[i]]++;
		}
		x=t=0;
		rep(i,1,n){
			if(b[a[i]]&1){
				ans++;
				x++;
			}
			else if(b[a[i]]){
				int x=b[a[i]]/2;
				if(x&1){
					ans+=2;
				}
				else {
					t++;
				}
			}
			b[a[i]]=0;
		}
		ans+=t/2*4;
		if(t&1&&x) ans+=2;
		cout<<ans<<endl;
	}
 } 
