#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[500005];
int n,m;
inline ll lowbit(ll x){
	return x&(-x);
}
inline void update(int t,ll x){
	while(t<=n){
		a[t]+=x;
		t+=lowbit(t);
	}
}
inline ll find(int x){
	if(x-lowbit(x)){
		return a[x]+find(x-lowbit(x));
	}
	else return a[x];
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll x,k,t;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x;
		a[i]+=x;
		x=i+lowbit(i);
		if(x<=n){
			a[x]+=a[i];
		}
	}
	cout<<"???"<<endl;
	while(m--){
		cin>>k>>t>>x;
		if(k==1){
			update(t,x);
		}
		else {
			//cout<<find(x);
			cout<<'A';
			//cout<<find(t)<<endl;
		}
	}
	cout<<"??";
	return 0;
}
