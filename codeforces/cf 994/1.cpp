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
	cin>>T;
	while(T--){
		cin>>n;
		pd=tag=pd2=0;
		rep(i,1,n){
			cin>>a[i];
			if(!a[i]){
				pd=1;
			}
			else if(a[i-1]==0) tag++;
		}
		if(tag==1){
			cout<<'1'<<endl;
		}
		else if(tag>1){
			cout<<'2'<<endl;
		}
		else{
			cout<<'0'<<endl;
		}
	}
	
	
}
