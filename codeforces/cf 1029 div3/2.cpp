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
int a[N],b[N],c[N],d[N];
signed main()
{
	int T,n;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
			b[a[i]]++;
			if(b[a[i]]==1) c[++c[0]]=a[i];
		}
		int x=0,ans=0,num=0;
		dep(i,n,1){
			b[a[i]]--;
			
			if(!b[a[i]]) num++;
			if(!d[a[i]]) x++,d[a[i]]=1;
			if(x==c[0]){
				x=0;
				ans++;
				
				rep(i,1,c[0]) d[c[i]]=0;
				c[0]-=num;
				num=0;
			}
		//	cout<<i<<' '<<x<<' '<<c[0]<<endl;
		}
		cout<<ans<<endl;
	}
}
