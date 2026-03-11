#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=4e6+5;
const int M=4e6+5;
int n,m,tot,pd,cnt;
int low[N],dfn[N],b[N],a[N];
signed main()
{
	int x,y,k,v,T,pd,pd2,l,r,tag;
	string s;
	cin>>T;
	while(T--){
		cin>>n>>x>>y;
		if(n&1){
			rep(i,1,n){
				a[i]=i&1;
			}
			if(abs(x-y)==1||abs(x-y+1)==n) a[1]=2;
			else if(a[x]!=a[y]) a[1]=2;
			else if(a[x]==a[y]) {
				rep(i,1,x){
					a[i]=!(i&1);
					a[x]=2;
				}
			}
			/*a[1]=2;
			if(a[x]==a[y]){
				if(x==2) a[y]=2;
				else a[x]=2;
			}*/
		}
		else{
			rep(i,1,n){
				a[i]=i&1;
			}
			if(a[x]==a[y]){
				a[x]=2;
			} 
		}
		rep(i,1,n){
			cout<<a[i]<<' ';
		}
		cout<<endl;
	} 
	
	
}
