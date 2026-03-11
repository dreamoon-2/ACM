#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=2e5+5;
int n,m,num;
int a[N],b[N];
signed main()
{
	int T,t;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m; 
		rep(i,1,n){
			cin>>a[i];
			b[a[i]]++;
		}
		sort(a+1,a+n+1);
		int nn=unique(a+1,a+n+1)-a-1;
		/*cout<<'a'<<nn<<endl;
		rep(i,1,nn){
			cout<<a[i]<<' ';
		}
		cout<<endl;*/
		int t=nn,num=0,ans=0;
		dep(i,n,1){
			while(a[t]>=4*i){
				num+=b[a[t]];
				t--;
			}
			int x=0;
			for(int j=i;j<=n&&j<4*i;j+=i){
				x+=b[j];
			}
			x+=num;
			x=n-x;
			if(x<=m){
				ans=i;
				break;
			}
		}
		cout<<ans<<endl;
		rep(i,1,nn) b[a[i]]=0;
	}
 } 
