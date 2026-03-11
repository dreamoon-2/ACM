#include<bits/stdc++.h>
#define ll long long
const ll mod=1e9;
using namespace std;
ll a[1000005];
int main()
{
	ll n,x,k,t,m,num,sum=0;
	string s;
	cin>>n>>k;
	for(int i=0;i<k;i++) a[i]=1;
	a[k]=k;
	for(int i=k+1;i<=n;i++){
		a[i]=(a[i-1]*2-a[i-k-1])%mod;
		if(a[i]<0) a[i]+=mod;
	}
	cout<<a[n]; 
	return 0;
 } 
