#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll n,m,x,k=0,sum=1,t;
	cin>>x>>n;
	t=x;
	for(ll i=1;i<=n;i++){
		sum+=t;
		t*=x;
		if(sum>1e9) {
			k=1;
			break;
		}
	}
	if(k) cout<<"inf";
	else
	cout<<sum;
	return 0;
}
