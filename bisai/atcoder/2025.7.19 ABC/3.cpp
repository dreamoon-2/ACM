#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define PII pair<int,  int >
#define dbg(x) cout<<#x<<' '<<x<<endl
 
#define add(t) t?t:(tr.push_back((PST){}),t=tr.size()-1)
using namespace std;
const int N =2e7+5;
const int M =2e7+5;
ll n,nn,a[N],b[N],pd,bin[20];
string s;
inline void coco(){
	bin[1]=1;
	rep(i,2,18){
		bin[i]=bin[i-1]<<1;
	}
}
inline void dfs(int num){
	if(pd) return ;
	//dbg(num);
	int pd2=0;
	rep(i,1,n){
		if(!a[i]){
			pd2=1;
			//dbg(num+bin[i]);
			if(s[num+bin[i]-1]=='0'){
				a[i]=1;
				dfs(num+bin[i]);
				a[i]=0;
			}
		}
	}
	if(!pd2) pd=1;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	ll x;
	coco();
	cin>>T;
	while(T--){
		cin>>n>>s;
		pd=0;
		fill(a,a+n+1,0);
		dfs(0);
		if(pd) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
	return 0;
}

