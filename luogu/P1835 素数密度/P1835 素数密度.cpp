#include<bits/stdc++.h>
using namespace std;
#define ll long long
long long n;
bool b[1000005];
long long prime[50005];
int main(){
	ll l,r,sum=0;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>l>>r;
	if(l==1) s--;
	b[0]=b[1]=1;
	for(ll i=2;i<=50000;i++){
		if(!b[i]) prime[++prime[0]]=i;
		for(ll j=1;j<=prime[0]&&i*prime[j]<=50000;j++){
			b[prime[j]*i]=1;
			if(i%prime[j]==0) break;
		}
	}
	memset(b,0,sizeof(b));
	for(ll i=1;i<=prime[0];i++){
		for(ll j=(l+prime[i]-1)/prime[i]>1?(l+prime[i]-1)/prime[i]*prime[i]:2*prime[i];j<=r;j+=prime[i]){
			b[j-l]=1;
			//cout<<j<<endl;
		}
	}
	for(int i=0;i<=r-l;i++){
		if(!b[i]) sum++;
	}
	cout<<sum;
	return 0;
}
