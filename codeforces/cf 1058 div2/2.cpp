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
		rep(i,1,n){
			cin>>a[i];
		}
		y=0;
		b[0]=1;
		rep(i,1,n){
			int x=a[i]-a[i-1];
			if(x==1){
				b[i]=b[i-1];
			}
			else if(x==i){
				b[i]=i;
			}
			else b[i]=b[i-x];
		}
		rep(i,1,n){
			cout<<b[i]<<' ';
		}
		cout<<endl;
	}
}
