#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m;
int a[N];
stack<int > st;
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0); */
	int T,minn,maxn,x,y,l,r,g,z;
	cin>>T;
	while(T--){
		cin>>n;
		int ans=0,num=0;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		st.push(0);
		rep(i,1,n){
			if(!st.empty()){
				if(st.top()==a[i]){
					st.pop();
					ans+=a[i]*2ll;
					num++;
				}
				else{
					st.push(a[i]);
				}
			}
			else st.push(a[i]);
		}
		while(st.size()>1){
			x=st.top();
			st.pop();
			if(ans+st.top()>x){
				ans+=x+st.top();
				num++;
				break;
			}
		}
		if(num<=1) cout<<'0'<<endl;
		else cout<<ans<<endl;
		while(!st.empty()) st.pop();
	}
}
