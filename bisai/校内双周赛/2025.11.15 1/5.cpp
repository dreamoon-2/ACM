#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e6+5;
const int mod=998244353;
int n,m;
int a[N];
struct node{
	int x;
	bool operator < (const node &k) const {
		return k.x<x;
	}
};
priority_queue<node > q1;
priority_queue<node > q2;
priority_queue<node > q3;
signed main()
{
	int t,T,x,y,z,k,xn,yn,zn;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		int ans=0;
		while(!q1.empty()) q1.pop();
		while(!q2.empty()) q2.pop();
		while(!q3.empty()) q3.pop();
		rep(i,1,n){
			cin>>x>>y>>z;
			if(x>=y&&x>=z){
				node t;
				ans+=x;
				t.x=x-max(y,z);
				q1.push(t);
				if(q1.size()>n/2){
					ans-=q1.top().x;
					q1.pop();
				}
				
			}
			else if(y>=x&&y>=z){
				node t;
				ans+=y;
				t.x=y-max(x,z);
				q2.push(t);
				if(q2.size()>n/2){
					ans-=q2.top().x;
					q2.pop();
				}
			}
			else{
				node t;
				ans+=z;
				t.x=z-max(y,x);
				q3.push(t);
				if(q3.size()>n/2){
					ans-=q3.top().x;
					q3.pop();
				}
			}
		}
		cout<<ans<<endl;
	}
}
