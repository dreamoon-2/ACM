#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--) 
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m,num,pd2;
string s;
int b[N],ans[N];
vector<char > v;
inline void dfs(int t,int pd){
//	cout<<t<<' '<<pd<<endl;
	if(pd2) return ;
	if(t==n){
		int len=v.size(),k=0;
		rep(i,0,len-1){
			if(v[i]!=v[len-i-1]) k=1;
		}
		if(!k){
			pd2=1;
			rep(i,0,n-1) ans[i]=b[i],ans[n]+=b[i];
		}
		/*rep(i,0,len-1) cout<<v[i];
		cout<<endl;*/
		return ; 
	}
	if(!pd&&s[t]=='0'){
		v.push_back('0');
		b[t]=1;
		dfs(t+1,0);
		b[t]=0;
		v.pop_back(); 
	}
	else if(s[t]=='1'){
		v.push_back('1');
		b[t]=1;
		dfs(t+1,1);
		b[t]=0;
		v.pop_back();
	}
	dfs(t+1,0);
}
signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		cin>>s;
		int ans=0;
		fill(b,b+n+1,0);
		rep(i,0,s.size()-1){
			if(s[i]=='0') b[i]=1,ans++;
		}
		cout<<ans<<endl;
		rep(i,0,n-1) if(b[i]) cout<<i+1<<' ';
		cout<<endl;
	}
}
