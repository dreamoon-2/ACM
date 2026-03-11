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
		cin>>n;
		cin>>s;
		l=r=-1;
		rep(i,0,s.size()-1){
			if(s[i]=='s') l=i;
			if(r==-1&&s[i]=='p') r=i;
		}
		if(l==-1||r==-1) cout<<"YES"<<endl;
		else {
			if(r<l) cout<<"NO"<<endl;
			else if(l==0||r==s.size()-1) cout<<"YES"<<endl;
			else cout<<"NO"<<endl;
		}
	} 
	
	
}
