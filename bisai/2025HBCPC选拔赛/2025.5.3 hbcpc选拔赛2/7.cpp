#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n;
inline ll powb(ll a,ll b){
	ll x=1,k=b,v=a;
	while(k){
		if(k&1) x*=v;
		v*=v;
		k>>=1;
		//cout<<v<<' '<<k<<endl;
		if(x>n||!k) {
			break;
		}
		else if(v>n){
			x*=v;
			break;
		}
	}
	return x;
}
int main()
{
	ll m,T,x,y,sum=0,k;
	cin>>T;
	for(int j=1;j<=T;j++){
		cin>>n>>k;
		if(k==1) {
			printf("Case #%d: %lld\n",j,n);
			continue;
		}
		sum=0;
		for(int i=1;;i++){
			x=powb(i,k);
			if(x>n) break;
			sum+=(min(powb(i+1,k)-1,n)-x)/i+1; 
			//cout<<i<<' '<<sum<<' '<<x<<endl;
		}
		printf("Case #%d: %lld\n",j,sum);
	}
	return 0;
}
