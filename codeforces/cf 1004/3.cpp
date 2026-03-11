#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[200005],b[200005];
bool cmp(int t,ll x){
	return x-a[t]>=a[t-1];
}
int main()
{
	ll n,x=0,T,m,k;
	ll *t;
	//ios::sync_with_stdio(false);
	//cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int j=1;j<=m;j++){
			cin>>b[j];
		}
		sort(b+1,b+m+1);
		b[0]=1;
		a[1]=min(a[1],b[1]-a[1]);
		x=0;
		for(int i=2;i<=n;i++){
			t=upper_bound(b+1,b+m+1,i,cmp);
			k=*t-a[i];
			if(a[i]<a[i-1]){
				//cout<<i<<' '<<k<<' '<<x<<' '<<endl;
				if(distance(b,t)<=m){
					a[i]=k;
				}
				else{
					x=1;
					break;
				}
			}
			else if(distance(b,t)<=m){
				a[i]=min(a[i],k);
			}
		}
		if(x) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
		/*for(int i=1;i<=n;i++) cout<<a[i]<<' ';
		cout<<endl;*/
	}
	return 0;
}
