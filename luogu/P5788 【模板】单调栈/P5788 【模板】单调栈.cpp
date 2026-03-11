#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
stack<int > st;
const int N=3e6+5;
int a[N],f[N];
signed main()
{
	int n,m;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
	}
	dep(i,n,1){
		while(!st.empty()&&a[i]>=a[st.top()]){
			st.pop();
		}
		if(st.empty()) f[i]=0;
		else f[i]=st.top();
		
		
		st.push(i);
	}
	rep(i,1,n) cout<<f[i]<<' ';
	return 0;
}
