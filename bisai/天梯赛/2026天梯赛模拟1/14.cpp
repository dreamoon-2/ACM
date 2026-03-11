#include<bits/stdc++.h>
#define int long long
#define ls t<<1
#define PII pair<int ,int >
#define fi first
#define se second
#define rs t<<1|1
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N],c[N];
priority_queue<PII > q;
signed main()
{
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n){
		cin>>b[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	rep(i,1,n){
		c[i]=b[i]-b[i-1];
	}
	rep(i,1,n){
		q.push(PII(1e9-(a[i]-b[n]),n));
	}
	int ans=0;
	while(!q.empty()){
		int t=q.top().se,v=1e9-q.top().fi;
		//cout<<v<<' '<<t<<endl;
		q.pop();
		if(v>m){
			break;
		}
		ans++;
		m-=v;
		if(t>=2) q.push(PII(1e9-(v+c[t]),t-1));
	}
	while(m>a[1]){
		ans++;
		m-=a[1];
	}
	cout<<ans<<' '<<m<<endl;
}








