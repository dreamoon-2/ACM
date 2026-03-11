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
		a[0]=0;
		while(n){
			x=n&1;
			n>>=1;
			if(!a[0]&&(!x)) continue;
			a[++a[0]]=x; 
		} 
		int pd=0;
		rep(i,1,a[0]){
			if(a[i]){
				if((a[0]&1)&&i==a[0]/2+1) pd=1;
				else{
					if(!a[a[0]-i+1]) pd=1;
				}
			}
		}
		if(pd) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
}
