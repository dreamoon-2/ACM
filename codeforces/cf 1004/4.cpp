#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll sum;
struct node{
	ll t,v,s;
	bool operator < (const node &x) const {
		//if(x.s==s) return x.v<v;
		return x.s<s;
	}
}b[200005];
int main()
{
	ll n,x=0,T,m,k;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			b[i].v=b[i].s=0;
			b[i].t=i;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				cin>>x;
				b[i].v+=b[i].s+x;
				b[i].s+=x;
			}
		}
		sort(b+1,b+n+1);
		sum=0;
		for(int i=1;i<=n;i++){
			b[i].s+=b[i-1].s;
			sum+=b[i-1].s*m+b[i].v;
			//cout<<b[i].t<<' ';
		}
		cout<<sum<<endl;
	}
	return 0;
}
